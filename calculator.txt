#include<stdio.h>
#include<stdbool.h>
#include<math.h>
void main(){
     int n1,n2,choice,res;
     printf("enter two number:");
     scanf("%d %d",&n1,&n2);
     printf("press 1 for add 2 for sub 3 for multiply 4 for divide:");
     scanf("%d",&choice);
     if(choice==1)
     {
         res=n1+n2;
         printf("add:%d",res);
         
     }
       else if(choice==2){
        res=n1-n2;
        printf("sub:%d",res);
       } 
       else if(choice==3){
           res=n1*n2;
           printf("multiple:%d",res);
           
       }
        else if(choice==4){
        res=n1/n2;
        printf("divide:%d",res);
        }
         else 
         {
             printf("invalid");
         }
}