#include<stdio.h>
int main(){
    int i, x=0, y=1, c, n;
    printf("Enter your input:- ");
    scanf("%d", &n);
    for(i=0; i<n; i++){
        if (n==1){
            printf("0");
        }
        else{
        c=y;
        y=x+y;
        x=c;
        printf("%d ", x+y);
        }
    }
    

}