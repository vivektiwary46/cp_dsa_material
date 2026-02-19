#include<stdio.h>
int main(){
    int arr[100] ,  i, size;
    int *ptr[100];
    printf("Enter the size of the array");
    scanf("%d", &size);
    printf("Enter the values of array");
    for(i=0; i<size; i++){
        scanf("%d", &arr[i]);
    }
    for(i=0; i<size; i++){
        ptr[i] = &arr[i];
    }
    for(i=0; i<size; i++){
        printf("%d ", *ptr[i]);
    }
}