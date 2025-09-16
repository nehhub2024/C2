#include<stdio.h>
int main(){
    int m,sum,x;
    printf("enter the no.");
    scanf("%d",&m);
    sum=0;
    while(x>10){
        m=x%10;
        sum=sum+m;
        x= x/10;
        sum;
        printf(" sum of variable %d",sum);
    }
    return 0;
}