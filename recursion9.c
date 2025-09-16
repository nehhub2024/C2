#include<stdio.h>
int power(int a,int b){
    if(b==0) return 1;
    int recAns = a*power(a,b-1);
    return recAns;
    
}
int main(){
    int a,b;
    printf("enter the base number");
    scanf("%d",a);
    printf("enter the power number");
    scanf("%d",b);
    int p=power(a,b);
    printf("%d is raised to the power of %d is %d",a,b,p);
    return 0;
}