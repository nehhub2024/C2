#include<stdio.h>
int main(){
    int arr[3];
    printf("enter the 1st elements ");
    scanf("%d",&arr[0]);
    printf("enter the 2nd elements ");
    scanf("%d",&arr[1]);
    printf("enter the 3rd elements ");
    scanf("%d",&arr[2]);
    int sum=0,n;
   
       for(int i=0;i<4;i++){
        sum=sum+arr[i];
    }
    printf("%d",sum);
    return 0;
}