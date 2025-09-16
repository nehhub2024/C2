#include<stdio.h>
int main(){
    int arr[5]={-10,-23,-4,-40,-80,};//max value
    int max=arr[0];
    for(int i=1;i<=4;i++){
        if(max<arr[i]){
        max=arr[i];
        }
    }
    printf("%d",max);
    return 0;
}
