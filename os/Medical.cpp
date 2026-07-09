#include<iostream>
#include<thread>
#include<chrono>//used for high accuracy time assumption 
#include<mutex>
using namespace std;
using namespace chrono;


void task(string name, int period,int execution_time_ms){//execution_time_ms is the time in milliseconds//period is the time in seconds for each capture taking time//name is the name of the task
    while(true){
        auto start=high_resolution_clock::now();//this will give the time in high resolution//high_resolution_clock is a clock that provides the smallest tick period available on the current platform
        cout<<name<<" execution for"<<execution_time_ms<<"ms"<<endl;
        this_thread::sleep_for(milliseconds(execution_time_ms));//this will sleep the thread for the given time//this_thread is a namespace that contains functions and types for manipulating the current thread
    auto end=high_resolution_clock::now();//this time will be the end time of the task
    auto next_period=milliseconds(period)-duration_cast<milliseconds>(end-start);//this will give the time for the next period//duration_cast is used to convert the duration to the given type
if(next_period>milliseconds(0)){//if the next period is greater than 0
        this_thread::sleep_for(next_period);//this will sleep the thread for the given time
    }
    else{
        cout<<name<<" missed the deadline"<<endl;//if the next period is less than 0 then it will miss the deadline
    }
    cout<<name<<" finished execution"<<endl;

    

}
}



int main(){
    thread t1(task,"Task1",1,1000);//task1 will run for 1 second and will take 1000 milliseconds to execute
    thread t2(task,"Task2",2,2000);//task2 will run for 2 seconds and will take 2000 milliseconds to execute
    t1.join();//this will wait for the thread to finish//join is used to wait for the thread to finish
    t2.join();//this will wait for the thread to finish//join is used to wait for the thread to finish
    return 0;//returning 0 to the operating system
}