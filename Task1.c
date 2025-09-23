#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main(){

    pid_t pid = fork();

    if(pid == 0){
        printf("Child pid: %d\n", getpid());
        exit(0);

    } else {
        printf("Parent pid: %d\n", getpid());
    }

    return 0;
}
