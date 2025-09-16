#include<stdio.h>
int main(){
    int arr[2],n;
    printf("enter the no");
    scanf("%d",n);
    int product=1;
    for(int i=0;i<n;i++){
        product=product*arr[i];
    }
    printf("%d",product);
    return 0;
}