#include<stdio.h>
int main(){
    int i,j;
    int row, coloumn;
    printf("Enter the size of the row ");
    scanf("%d", &row);
    printf("Enter the size of the coloumn ");
    scanf("%d", &coloumn);
    printf("Enter the elements of array");
    int arr[row][coloumn];
    int *p;
    p = &arr[0][0];
    for(i=0; i<row; i++){
        for(j=0; j<coloumn; j++){
            scanf("%d", &arr[i][j]);
        }
    }
    printf("The elements of the array is :- ");
    for(i=0; i<row; i++){
        for(j=0; j<coloumn; j++){
            printf("%d",*(p+ (i*coloumn) + j));
            printf("\n");
        }
    }

}