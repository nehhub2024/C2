#include<stdio.h>
int main()
{
    int age;
    printf("enter the age:");
    scanf("%d",&age);
    if(age >18){   
      printf("adult\n");
      printf("able to vote\n");
    }
     else {
        printf("Teenager");
    }
    printf("Thank you");
    return 0;
}


    