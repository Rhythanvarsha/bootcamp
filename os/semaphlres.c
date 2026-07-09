/*
user->threads
multibookong->multithreading
*/
//semaphore->to lock and unlock the task

#include<stdio.h>
#include<stdlib.h>
#include<semaphore.h>
#include<pthread.h>
#define MAX_TICKET 5
 int available_tickets = MAX_TICKET;//the available tickets are 5 
sem_t ticket_lock;//this keyword will lock the task /ticket lock //time that how much tickets will lock the task



void book_ticket(void *user_id){//we shoul use any datatype in thread o we value as void with pointer to store memory for that var we using pointer as void doesnt sote anything
sem_wait(&ticket_lock);//wait for the ticket lock//it locks the ticketwhen the ticket is booked//whenever 2nd user tries to book the ticket, it will wait/shows the message for the ticket lock   //locking the task
 if(available_tickets > 0){
    printf("User %d booked a ticket. Remaining tickets: %d\n", (int*)user_id, --available_tickets);
 }
 else{
    printf("No tickets available. User %d cannot book a ticket.\n",(int*) user_id);
 }
 sem_post(&ticket_lock);//it will unlock the ticket when the ticket is booked//it will unlock the task
}




int main(){
pthread_t users[10];//10 users which refers to 10 threads
int user_ids[10];//user ids
sem_init(&ticket_lock, 0, 1);//initializing the semaphore with 1//it will lock the task sem_init(semaphore_varable, shared, value)//shared=0 means the semaphore is shared between threads of the process//value=1 means the semaphore is initialized to 1
for(int i = 0; i < 10; i++){
    user_ids[i] = i + 1;//user ids will be 1,2,3,4,5,6,7,8,9,10
    pthread_create(&users[i], NULL, book_ticket,(int*)user_ids[i]);//creating the threads//creating memory for the threads//user_ids[i] will be passed to the book_ticket function//(void *)book_ticket is the function which will be called by the thread//(void *)&user_ids[i] is the argument which will be passed to the book_ticket function   //thre 4 parameters each thread should have para and functon call
    
    }
for(int i = 0; i < 10; i++){
    pthread_join(users[i], NULL);//joining the threads//it will wait for the threads to finish//it will block the main thread until the thread is finished(linkke in java we use start for astrat the thread and join for the main thread to wait for the thread to finish)
    
}
sem_destroy(&ticket_lock);//destroying the semaphore//it will free the memory allocated for the semaphore
return 0;//returning 0 to the operating system



}
//edf->earliest deadline first->the task which has the earliest deadline will be executed first
//rate monotonic->the task which has the highest priority will be executed first/