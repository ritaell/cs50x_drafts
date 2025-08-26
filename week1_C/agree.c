#include <stdio.h>

int main(void){
    printf("Do you agree? \n");//line 4-6 shows how to take user input
    char x;
    scanf("%c",&x);
    if (x=='y'||x=='Y'){
        printf("agreed\n");
    }
    else if (x=='n'||x=='N'){
        printf("disagreed\n");
    }
    else {
        printf("invalid input\n");
    }
}