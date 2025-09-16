#include<stdio.h>
void england(){
    printf("You are in england\n");
    return;
}
void australia(){
    printf("You are in australia\n");
    england();
    return;
}
void india(){
    printf("you are in india\n");
    australia();
    return ;
}
int main(){
    india();
    india();
    return 0;
}