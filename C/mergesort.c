#include<stdio.h>
int main(){
    int a[20], b[20], c[100], i, j, size1, size2, d;
    printf("Enter the size of the first array");
    scanf("%d", &size1);
    for (i=0; i<size1; i++){
        scanf("%d", &a[i]);
    }

     printf("Enter the size of the second array");
    scanf("%d", &size2);
    for (i=0; i<size2; i++){
        scanf("%d", &b[i]);
    }

    for(i=0; i<size1; i++){
        c[i] = a[i];
    }    
    for(i=0; i<size1+size2; i++){
        c[size1+i] = b[i];
    }
    
    printf("The merged array is :-");

    for(i=0; i<(size1+size2); i++){ 
    printf("%d ", c[i]);
    }
     for ( i = 0; i<size1+size2; i = i+1)
    {
        for ( j = i+1; j<size1+size2; j = j+1)
        {
            if ( c[i] < c[j])
            {
                d = c[i];
                c[i] = c[j];
                c[j] = d;

            }
        }
    }
    printf("\n");
    printf("The merged and the sorted array is :-");
    for(i=0; i<size1+size2; i++){
        printf("%d", c[i]);
    }
}