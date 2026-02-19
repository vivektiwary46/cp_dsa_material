#include<stdio.h>

int ispallindrome(char *s,int n)
{
    if (n == 1)
    {
        return 0;
    }
    char *head = s;
    char *tail = s + n - 1;
    while (head<=tail)
    {
        if (*head == *tail)
        {
            head++;
            tail--;
        }
        else
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    char s[100]; scanf("%s",&s);
    int count = 0;
    for (int i = 0; i < strlen(s); i++)
    {
        for (int j = i; j < strlen(s); j++)
        {
            if (ispallindrome())
        }
    }
    return 0;
}