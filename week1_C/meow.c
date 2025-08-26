#include <stdio.h>
void meow(int n);//this is a function prototype

void meow(int n){//this is a function definition
    for(int i=0;i!=n;i++){
        printf("Meow!\n");
    }

}


int main(void){
    /* this is how to do the same thing with a while loop
    int i=3;
    while(i!=0){
        printf("Meow!\n");
        i--;
    }
    */
    int times=0;
    printf("How many times do you want me to meow? ");
    scanf("%i",&times);
    meow(times);//this is a function call
    
}