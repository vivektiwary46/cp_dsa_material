#include<stdio.h>
int main()
{
    int a[100] ,  i , sum = 0, size;
    printf("Enter the size of array : ");
    scanf("%d", &size);
    for (i = 0 ; i<size ; i=i+1)
    {

    scanf("%d",  &a[i]);
    }

    for(i=0 ; i<size ; i=i+1){
        sum = sum + a[i];
    
    }
    printf("The sum of the array is : %d", sum);
    
return 0;
}