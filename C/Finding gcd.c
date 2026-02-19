#include<stdio.h>
int main()
{
    int num1 , num2, r;
    printf("Enter the first value \n");
    scanf("%d", &num1);
    printf("Enter the second value \n");
    scanf("%d", &num2);
    while (1)
    {
        r = num1%num2;
        if (r == 0)
        {
            printf("%d", num2);
            break;
        }     
        else
        {
            num1 = num2;
            num2 = r;
        }
    }
return 0;
;

}