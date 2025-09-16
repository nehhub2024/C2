#include<stdio.h>
int main(){
    int n,r;
    printf("enter the two number");
    scanf("%d %d",&n,&r);
    int nfact=1;//n!
    int rfact=1;//r!
    int nrfact=1;//n-r!

    for(int i=2;i<=n;i++){
        nfact=nfact*i;
    }
    for(int i=2;i<=r;i++){
        rfact=rfact*i;
    }
    for(int i=2;i<=n-r;i++){
        nrfact=nrfact*i;
    }
    int ncr = nfact/(rfact*nrfact);
    printf("%d",ncr);
    return 0;
}