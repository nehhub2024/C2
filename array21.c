#include<stdio.h>
int main(){ //maximum value
    int arr[5]={1,2,45,6,7};
    int max=-1;
    for(int i=0;i<=4;i++){
        if(max<arr[i])
        max=arr[i];
    }
    printf("%d",max);
    return 0;
}