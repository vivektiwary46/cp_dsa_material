#include<stdio.h>
#include<string.h>
int main(){
    char a[100], b[100];
    int sum1 = 0;
    int sum2 = 0;
    printf("Enter the first number");
    scanf("%s", a);
    printf("Enter the second number");
    scanf("%s", b);
    for(int i=0; i<strlen(a); i++){
        sum1 = sum1 +(a[i]-48);  
    }
    for(int i=0; i<strlen(b); i++){
        sum2 = sum2 +(b[i]-48);
    }
    printf("The sum is %d", sum1+sum2);      


}