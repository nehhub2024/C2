#include <stdio.h>
int power(int a,int b){
    int x=1;
    for (int i=1;i<=b;i++){
        x=x*b;
    }
    return x;
}
int main(){
    int a,b;
    printf("enter the base number");
    scanf("%d",&a);
    printf("entr the power number");
    scanf("%d",&b);
    int p = power(a,b);
    printf("%d raised to the power of %d is %d",a,b,p);
    return 0;
}