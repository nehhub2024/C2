#include<stdio.h>
int main(){
    int n;
    printf("enter the no. of star");
        scanf("%d",&n);

        for(int i=1; j<=4; i++ ){
            for(int j= 4; j>=i; j--){
                printf("*");
            }
            printf("\n");
        }
return 0;


}