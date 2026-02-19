#include<stdio.h>
#include<string.h>
int main(){
    char a[100];
    int i, size;
    size = strlen(a);
    printf("Enter the string :- ");
    gets(a);
    for(i=0; i<size; i++ ){
        if( (a[i]>='a') && (a[i]<='z')){
            a[i] = a[i] -32;
        }
        else if ( (a[i]>='A') && (a[i]<='Z'))
        {
             a[i] = a[i] +32;
        }
        
    }
    printf("The string is %s", a);


}