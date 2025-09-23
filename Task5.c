#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(){

    pid_t pid = fork();

    if(pid == 0){

        exit(0);

    } else {

        sleep(40);

        printf("parent finished\n");


	//modified version here
        //wait(&pid);

        //printf("parent got child\n");
    }
    return 0;
}
