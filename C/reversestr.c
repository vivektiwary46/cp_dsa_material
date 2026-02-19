#include<stdio.h>
#include<string.h>
int main(){
    char a[100], b[100];
    int i, j, size;
    printf("Enter the string :");
    gets(a);
    size = strlen(a);
    for(i=size-1 , j=0; i>=0; i-- , j++){
        b[j] = a[i];
    }
    printf("The reversed string is :- ");
    for (j=0; j<size; j++){
        printf("%s", b[i]);
    }
    return 0;
}