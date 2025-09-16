#include<stdio.h>
int main()
{
    int age;
    printf("enter the age:");
    scanf("%d",&age);


     if(age >18)
     {
        printf("they are adult");
     }

     else if("age<15 && age<18"){
        printf("they are teenager");
     }
else {
    printf("they are child");
}
return 0;
} 