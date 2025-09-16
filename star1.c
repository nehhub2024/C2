#include<stdio.h>


int main(){
        int n;
        printf("enter the  no. of star");
        scanf("%d",&n);

        for (int i=1; i<=n; i++){
            for(int i=1; i<=6; i++){
                printf("*");

            }
    
                    printf("\n");
        }

        return 0;
}