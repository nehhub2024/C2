

#include<stdio.h>
int main(){
    int arr[7]={1,2,3,4,5,6,7};
    int sumodd=0;//4+6=10
    int sumeven=0;//3+5+7=15
    for(int i=0;i<=6;i++){
        if(i%2==0){
            sumeven=sumeven+arr[i];
          
        }
    
    else{
        sumodd=sumodd+arr[i];
    

    }
    }
    int difference=sumeven-sumodd;
    printf("%d ",difference);
return 0;
}