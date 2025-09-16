#include<stdio.h>
int main()
{
    int number;
    printf("enter the number\n");
    if(number>=0){
        printf("Number is positive\n");
        if(number % 2== 0) {
            printf("number is even");
        }
            else {
                printf("number is odd");
            }
    }else{
        printf("number is negative");
    }
    return 0;
    }
