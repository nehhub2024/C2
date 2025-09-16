#include<stdio.h>

int main(){
    int a,b;
    printf("enter two numbers");
    scanf("%d %d",&a,&b);
    
    int c=a;
    a=b; 
    b=c;
    printf("number before swapping is %d\n",a);
    printf("number after swapping is %d\n",b);
     return 0;
}