#include<stdio.h>
int main(){
    int n, p;
    printf("Enter the number :- ");
    scanf("%d", &n);
    printf("Enter the power :- ");
    scanf("%d", &p);
    printf("%d", sum(n,p));
    
}

int pt( int n, int p){
    if(p==1){
        return n;
    }
    else{
        return n*pt(n, p-1);
    }
}

int sum(int n, int p){
    if(n==0){
        return n;
    }
    else{
        return pt(n,p) + sum(n-1 , p);
    }
}