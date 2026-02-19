#include<stdio.h>
#include<string.h>

int main()
{
    char s[100], rev[100];
    scanf("%s",&s);
    int size; size = strlen(s);
    int i=size-1, j=0;
    while (i >= 0)
    {
        rev[j]=s[i];
        i--;
        j++;
    }
    printf("%s",rev);
    return 0;
}