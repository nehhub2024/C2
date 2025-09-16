#include<stdio.h>
int main(){
    int a,b;
    printf("enter two no.");
    scanf("%d %d",&a,&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("before swapping %d\n",a);
    printf("after swapping %d\n",b);
    return 0;
}