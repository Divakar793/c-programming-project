#include <stdio.h>

    void print(int i, int n){
        if(i==n){
            return;
        }
         printf("mahendran");
         print(i+1,n);
    }
       void main(){
           int i= 1, n= 10;
           print( i,n);
       }

