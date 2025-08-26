#include <stdio.h>

int main(void){
    printf("Hello, what is your name?\n");
    char name [30];
    scanf("%s",name);
    printf("Nice to meet you %s",name);
}