#include<stdio.h>
int main()
{   
    int n;
    printf("enter the number:");
    scanf("%d",&n);

    for(int i=1; i<=20; i=i+1){
        printf("%d\n",i*n);
    }
    return 0;
}