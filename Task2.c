#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(){

    pid_t child1 = fork();

    if(child1 == 0){
        exit(1);
    }

    pid_t child2 = fork();

    if(child2 == 0){
        exit(2);
    }

    int status;

    waitpid(child2, &status, 0);

    if(WIFEXITED(status)){
	printf("waitpid: child2 exited with %d\n", WEXITSTATUS(status));
    }

    wait(&status);

    if(WIFEXITED(status)){
	printf("wait: exited with %d\n", WEXITSTATUS(status));
    }

    return 0;
}

