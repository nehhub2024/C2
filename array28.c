#include<stdio.h>
int main(){
    int totalpairs=0;
    int x=12; 
    int arr[7]={1,2,3,4,5,6,7};
    for(int i=0;i<=6;i++){
        for(int j=i+1;j<=6;j++){
           if (arr[i]+arr[j]==12){
            totalpairs++;
            printf("(%d,%d)\n",arr[i],arr[j]);
           }

        }  
    }
    printf("%d ",totalpairs);
    return 0;
}