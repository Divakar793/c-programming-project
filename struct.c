#include<stdio.h>
#include<string.h>
struct Student{
    char name[100];
    int age;
    float mark;
};
     
int main(){
    struct Student s1;
    strcpy(s1.name,"sentry");
    
    s1.age = 100;
    s1.mark = 90;
     printf("%s\n",s1.name);
     printf("%d\n",s1.age);
     printf("%f\n",s1.mark);
     return 0;
}