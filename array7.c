#include<stdio.h>
int main(){
    int arr[5];

    for(int i=0;i<=4;i++){
    int a=i+1;
    printf("enter elements number %d\n",a);
    scanf("%d ",&arr[i]);
}
    printf("%d",arr[4]);
    return 0;
}