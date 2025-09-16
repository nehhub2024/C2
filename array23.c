#include<stdio.h>
void fun(int arr[]){
    arr[0]=109;//printing of no.
    return;
}
int main(){
    int arr[5]={2,4,5,6,7};
    printf("%d\n",arr[0]);
    fun(arr);
    printf("%d\n",arr[0]);
    return 0;
}