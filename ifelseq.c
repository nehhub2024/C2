#include<stdio.h>
int main()
{
    int number;
    printf("enter the number (1-100):");
    scanf("%d",&number);
    if( number>= 0 && number<=30){
         printf("studay is failed\n");
    }
     else if( number>30 && number <= 100){
         printf("student is passed");

     }
     else{
     printf("student is wrong");
    
    // number >= 30 ? printf("passed"): printf("failed\n");

}
return 0;
}
