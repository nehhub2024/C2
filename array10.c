#include<stdio.h>
int main(){
    int mark[10]={10,20,30,40,50,60,70,80,90,11};
    for(int i=0;i<=9;i++){
        if(mark[i]>10){
            printf("%d ",i);
        }
    }
return 0;

}