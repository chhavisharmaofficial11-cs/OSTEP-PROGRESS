#include<stdio.h> //i know this one
#include<unistd.h> //contains system calls _> getpid(), read() , write() , fork()
#include<sys/time.h> //used for gettimeofday() -> which measures time

int main() {
    struct timeval start, end; //we need start time and end time
    int n = 1000000; //run operation lakh times as one system call is too fast

    gettimeofday(&start, NULL); //stores current time in variable start

    for(int i=0; i<n; i++) {
       getpid(); //if we do it just once, then time may be too tiny to measure accurately
   //getpid() -> system call which asks OS regarding the process ID 
   /* program runs in user mode -> 
   traps into kernel mode _>
   os finds process id ->
   returns ans ->
   back to user mode
   */
    }


    gettimeofday(&end, NULL); //it stores ending time

    long seconds = end.tv_sec - start.tv_sec; // to calculate seconds passed
    long microseconds = end.tv_usec = start.tv_usec; //to calculate microseconds passed

    double total = seconds * 1000000 + microseconds;

    printf("Average time = %f microseconds\n" , total/n); /* we aren't measuring time to find process ID
                                                            we are measuring user mode -> kernel mode and kernel mode -> user mode*/

    return 0;
}