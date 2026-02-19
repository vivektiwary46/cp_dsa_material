#include<stdio.h>
int main()
{
    int a[100] ,  i ,   size;
    printf("Enter the size of array : ");
    scanf("%d", &size);
    for (i = 0 ; i<size ; i=i+1)
    {    
    scanf("%d",  &a[i]);
    }
    int max = a[0];
    for ( i = 0; i<size; i= i+1)
    {
        if ( a[i] > max ) {
          max = a[i] ;
        }
    }

printf("The max of the array is : %d", max);

    int min = a[0];
     for ( i = 0; i<size; i= i+1)
    {
        if ( a[i] < min ) {
          min = a[i] ;
        }
    }


printf("\n");
printf("The min of the array is : %d", min);


return 0 ;
}