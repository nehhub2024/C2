#include<stdio.h>
void greeting(int n){
    for(int i=1;i<=n;i++){
    printf("Good morning\n");
}
 return;
}
int main(){
    int n;
    printf("enter the no.");
    scanf("%d",&n);
    greeting(n);    
 
        return 0;
}