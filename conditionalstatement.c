#include <stdio.h>
int main()
//if and else type question
{
    int age;
printf ("enter the age:");
scanf("%d",&age);


if (age>18)
{
    printf("adult\n");
    printf("they can vote\n");
    printf("they can drive\n");
}
else
{
    printf("they are not adult\n");
    printf("they can not vote\n");
    printf("the cannot drive\n");
}
    printf("thank you");
return 0;
}