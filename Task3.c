#include <stdio.h>
#include <stdlib.h>

void function1(void){
	printf("function1 terminated\n");
     }

void function2(void){
	printf("function2 terminated\n");
     }


int main(){

    //exit(0);

    atexit(function1);
    atexit(function2);

    printf("hi\n");

    //exit(0);

    //atexit(function1);
    //atexit(function2);

    exit(0);

    //printf("hi\n");

    return 0;
}
