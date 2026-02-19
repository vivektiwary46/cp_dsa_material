#include<stdio.h>
int main()
{
    int a[100] , b[100] , i , j , size;
    printf("Enter the size of array : ");
    scanf("%d", &size);
    for (i = 0 ; i<size ; i=i+1)
    {
    scanf("%d",  &a[i]);
    }


    for ( i=size-1, j=0; i>=0; i=i-1 , j = j+1)
    {

        b[j] = a[i];
        
    }

    printf("The reverse array is : ");
    for (j = 0 ; j<size ; j=j+1)
    {
    printf("%d",  b[j]);
    }

return 0;
}
