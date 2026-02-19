#include<stdio.h>

    int scan (int *a, int m){
        static int rev = 0;
        int j, k;
        for(j=0; j<m-1; j++){
            if(a[j]>a[j+1]){
                rev++;
                k = a[j];
                a[j] = a[j+1];
                a[j+1] = k;
                return(rev);
            }
        }
    }
    vivek 4 3 2 1
    s     3 6 3 2 
    signal 0 0  0 0
    tiwaryBhai 100 100 100 190
    agent 6 4 7 3 