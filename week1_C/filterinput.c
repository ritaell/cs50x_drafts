#include <stdio.h>

int main(void){
    int num;
    do{
    printf("Enter a number between 1 and 10: ");
    scanf("%i",&num);   
    }while (num<=1 || num>=10);
   

    
}