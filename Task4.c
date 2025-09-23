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

    waitpid(child1, &status, 0);

    if(WIFEXITED(status)){
	printf("child1 exited normally with %d\n", WEXITSTATUS(status));
    } else {
	printf("child1 did not exit normally\n");
    }

    waitpid(child2, &status, 0);

    if(WIFEXITED(status)){
	printf("child2 exited normally with %d\n", WEXITSTATUS(status));
    } else {
	printf("child2 did not exit normally\n");
    }


    return 0;
}
