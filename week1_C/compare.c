#include <stdio.h>

int main(void){
    int x=0;
    int y=0;
    printf("what is x?\n");
    scanf("%i",&x);
    printf("what is y?\n");
    scanf("%i",&y); 
    
    if (x > y){
        printf("x is greater that y\n");
    }
    else if (x < y){
        printf("y is greater that x\n");
    }
    else{
        printf("x is equal to y\n");
    }
}