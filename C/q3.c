#include<stdio.h>
#include<math.h>
int sum=0;
int power(int n, int p){
    for(int i=1; i<=n; i++){
        sum = sum + pow(i,p);
        printf("%d",sum);
    }
   
}
int main(){
    int n , p;
    printf("Enter the number:- ");
    scanf("%d", &n);
    printf("Enter the power:- ");
    scanf("%d", &p);
    power(n,p);
}