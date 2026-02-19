#include<stdio.h>
int main ()
{
    int a[100], i, j, b,  size;
    
    
    printf("Enter the size of the array : ");
    scanf("%d", &size);
        
    for(i=0; i<size; i=i+1)
    {
    scanf("%d", &a[i]);
    }

    for ( i = 0; i<size; i = i+1)
    {
        for ( j = i+1; j<size; j = j+1)
        {
            if ( a[i] > a[j])
            {
                b = a[i];
                a[i] = a[j];
                a[j] = b;

            }
        }
    }

    printf("The sorted array is : ");
    for ( i = 0 ; i<size ; i = i+1)
    {
        printf("%d ", a[i]);
    }

return 0;
}