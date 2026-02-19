#include<stdio.h>
int main()
{
    int num, i;
    int square = 0;
    printf("enter the number");
    scanf("%d", &num);
    for (i = 1; i<=num; i = i+1){
        square = square + num;
    }
    printf("square is %d", square);
return 0;    
}