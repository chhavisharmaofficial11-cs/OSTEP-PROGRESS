#include<stdio.h>
#include<unistd.h>
#include<sys/time.h>

int main() {
    int pipe1[2];
    int pipe2[2];

    pipe(pipe1);
    pipe(pipe2);

    int pid = fork();

    char buf = 'x';

    struct timeval start, end;

    if (pid == 0 ) {

        for(int i=0; i<10000; i++) {
            read( pipe1[0], &buf, 1);
            write(pipe2[1], &buf , 1);

        }
    }
    else {
            getttimeofday(&start, NULL);

            for(int i=0;i<10000; i++) {
                wrtie(pipe1[1], &buf, 1);
                read(pipe2[0], &buf, 1);
            }

            gettimeofday(&end, NULL);

            long time = (end.tv_sec-start.tv_sec)* 1000000 + (end.tv_usec-start.tv_usec);

            printf("Total time = %ld microseconds\n", time);

        }
        return 0;
    }

