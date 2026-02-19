#include<stdio.h>
#include<string.h>
int main(){
    char s[100], c;
    int i;
    int count = 0;
    printf("Enter the string in lowercase :- ");
    gets(s);
    for(c='a'; c<='z'; c++){
        count = 0;
        for(i=0; s[i]!='\0'; i++){
            if(c=s[i]){
                count++;

            }
        }
        if (count>0)
        printf("%s is found %d times", s,count);
    }

}