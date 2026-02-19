#include<stdio.h>
int main ()
{
    int a[100], i, size, search, location;
    printf("Enter the size of the array");
    scanf("%d", &size);

    for (i=0 ; i<size ; i=i+1)
    {
        scanf("%d", &a[i]);
    }
    printf("Enter the number you want to search : ");
    scanf("%d", &search);

    for(i=0 ; i<size ; i=i+1)
    {
        if (a[i] = search)
        {
            location = i;
        }
    }
    printf ("The index location of the number you searched is : %d", location);
    return 0;
}