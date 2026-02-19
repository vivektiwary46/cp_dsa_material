#include<stdio.h>
int main()
{
    char str1[30], str2[30];
    printf("Enter a string:- ");
    gets(str1);
    printf("Enter another string:- ");
    gets(str2);
    int sum = (int)str1 + (int)str2;
    printf("%d", sum);
    return 0;
}