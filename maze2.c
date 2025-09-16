#include<stdio.h>
int maze2(int n,int m){
    int rightWays = 0;
    int downWays = 0;
    if(n==1 && m==1)return 1;
    if(n==1){
        rightWays += maze2(n,m-1);
    }
    if(m==1){
        downWays += maze2(n-1,m);
    }
    if(n>1 && m>1){
        rightWays += maze2(n,m-1);
        downWays += maze2(n-1,m);
    }
        int totalWays = rightWays + downWays;
        return totalWays;
}


int main(){
    int n, m;
    printf("enter the no. of row");
    scanf("%d",&n);
    printf("enter the no. of column");
    scanf("%d",&m);
    int noOfways=maze2(n,m);
    printf("%d",noOfways);
    return 0;


}