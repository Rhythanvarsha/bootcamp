#include <stdio.h>
#include <pthread.h>
#include <unistd.h>  // for usleep
#include <stdbool.h>

bool alert_flag = false;   // Shared flag for alert message
pthread_mutex_t alert_mutex = PTHREAD_MUTEX_INITIALIZER;

void* heart_rate_monitor(void* arg){
    while(1){
        printf("[sensor reading].....////......|||||......////\n");
        // Simulate sensor reading that triggers alert
        pthread_mutex_lock(&alert_mutex);
        alert_flag = true; // e.g. detected abnormal heart rate
        pthread_mutex_unlock(&alert_mutex);
        usleep(1000000);  // 1 second
    }
    return NULL;
}

void* insulin_pump(void* arg){
    while(1){
        pthread_mutex_lock(&alert_mutex);
        if (alert_flag) {
            printf("[insulin pump] Insulin dose administered\n");
            alert_flag = false; // reset alert
        }
        pthread_mutex_unlock(&alert_mutex);
        usleep(2000000);  // 2 seconds
    }
    return NULL;
}

void* alert_message(void* arg){
    while(1){
        pthread_mutex_lock(&alert_mutex);
        if (alert_flag) {
            printf("[alert] Warning: abnormal heart rate detected!\n");
        }
        pthread_mutex_unlock(&alert_mutex);
        usleep(1500000); // 1.5 seconds
    }
    return NULL;
}

int main(){
    pthread_t heart_thread, insulin_thread, message_thread;

    pthread_create(&heart_thread, NULL, heart_rate_monitor, NULL);
    pthread_create(&insulin_thread, NULL, insulin_pump, NULL);
    pthread_create(&message_thread, NULL, alert_message, NULL);

    pthread_join(heart_thread, NULL);
    pthread_join(insulin_thread, NULL);
    pthread_join(message_thread, NULL);

    pthread_mutex_destroy(&alert_mutex);
    return 0;
}
