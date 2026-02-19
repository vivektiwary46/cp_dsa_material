#include<stdio.h>
int main(){
    FILE *p;
    p = fopen("file.txt" , "r");
    char ch;
    fscanf(p , "%c", &ch);
    printf("character = %c \n", ch);
    fscanf(p , "%c", &ch);
    printf("character = %c \n", ch);
    fscanf(p , "%c", &ch);
    printf("character = %c \n", ch);
    fclose(p);
    return 0;
}