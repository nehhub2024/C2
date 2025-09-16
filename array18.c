#include<stdio.h>
int main(){
    int arr[5];
    printf("enter the 1st element");
    scanf("%d",&arr[1]);
     printf("enter the 2st element");
    scanf("%d",&arr[2]);
     printf("enter the 3st element");
    scanf("%d",&arr[3]);
     printf("enter the 4st element");
    scanf("%d",&arr[4]);
     printf("enter the 5st element");
    scanf("%d",&arr[5]);
    int sum =0,n;
    for(int i=0;i<=4;i++){
       
        sum = sum+arr[i];

    }
    printf("%d",sum);
    return 0;
    
}
