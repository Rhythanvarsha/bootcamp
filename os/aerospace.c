#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

// Simulated periodic task with a name and interval (in microseconds)
void* task(void* arg) {
    char* task_name = (char*)arg;
    int interval;

    if (strcmp(task_name, "Flight Control") == 0) {
        interval = 500000;  // 0.5 seconds — highest priority (fastest)
    } else if (strcmp(task_name, "Navigation") == 0) {
        interval = 1000000; // 1 second — medium priority
    } else { // Sensor Data Fusion
        interval = 2000000; // 2 seconds — lowest priority
    }

    while(1) {
        printf("[%s] executing task...\n", task_name);
        usleep(interval); 
    }
    return NULL;
}

int main() {
    pthread_t sensor_thread, navigation_thread, flight_thread;

    pthread_create(&sensor_thread, NULL, task, "Sensor Data Fusion");
    pthread_create(&navigation_thread, NULL, task, "Navigation");
    pthread_create(&flight_thread, NULL, task, "Flight Control");

    pthread_join(sensor_thread, NULL);
    pthread_join(navigation_thread, NULL);
    pthread_join(flight_thread, NULL);

    return 0;
}