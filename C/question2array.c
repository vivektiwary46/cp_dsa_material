#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of array :- ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    int firstlarge = -1 , secondlarge = -1;
    int poslarge;
    for(int i=0; i<n; i++){
        if(arr[i]>firstlarge){
            firstlarge = arr[i];
            poslarge = i;
        }
    }
    for(int i=0; i<n; i++){
        if((arr[i]>secondlarge) && (arr[i]!=firstlarge)){
            secondlarge = arr[i];
        }
    } 

    for(int i=0; i<n; i++)
    {
        if (i == poslarge){
            printf("%d %d ", secondlarge, firstlarge-secondlarge);
        }
        else{
            printf("%d ", arr[i]);
        }   
    }
    
}