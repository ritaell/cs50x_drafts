#include <stdio.h>

int main(void){
    int col;
    int row;
    printf("Enter the number of columns: ");
    scanf("%i", &col);
    printf("Enter the number of rows: ");
    scanf("%i", &row);

    for (int i=0; i!=col; i++){
        for (int j=0; j!=row; j++){
            printf("#");
        }
        printf("\n");
    }
}