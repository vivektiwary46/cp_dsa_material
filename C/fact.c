#include<stdio.h>
int main()
{
    int x;
    printf("Enter a number:- ");
    scanf("%d", &x);
    int fact = 1;
    while (x!=1)
    {
        fact = fact*x;
        x--;
    }
    printf("The factorial is :- %d", fact);
    return 0;
}