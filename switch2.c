#include<stdio.h>
int main()
{
    char day;
    printf("enter the day:");
    scanf(" %c" ,&day);
    switch (day) {
    case 'M':
           printf("Monday\n");
           break;
    case 'T': 
        printf("Tuesday\n");
        break;
    case 'W':
        printf("Wednesday\n");
        break;
    case 't':
        printf("Thursday");
        break;
    case 'F':
        printf("Friday");
        break;
    case 'S':
        printf("Saturday");
        break;
    case 's':
        printf("Sunday");
        break;
    Default:printf(" not a valid day");
    return 0;


    }
}

