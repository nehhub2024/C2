#include<stdio.h>
void increasing(int x,int n){
    printf("%d\n",x);
    if(x>n) return;
    increasing(x+1,n);
    return;
}
int main(){
    int n;
    printf("enter the no.");
    scanf("%d",&n);
    increasing(1,n);
return 0;
}