#include<stdio.h>
int maze (int cr,int cc,int er,int ec){  //cr=currentrow,cc current column, ec=endingrow,er=endingcolumn
  int rightWays = 0;
  int downWays = 0;
  if( cr==er && cc==ec) return  1;
  if( cr==er){// only right ways call
    rightWays += maze(cr,cc+1,er,ec);
  }
  if(cc==ec){ // only downwards call
    downWays += maze(cr+1,cc,er,ec);
  }
  if(cr<er && cc<ec){
    rightWays += maze(cr,cc+1,er,ec);
    downWays += maze(cr+1,cc,er,ec);
  }

  int totalWays = rightWays + downWays;
    return totalWays;
}
int main(){
    int n,m;
    printf("enter the no. of row");
    scanf("%d",&n);
    printf("enter the no. of column");
    scanf("%d",&m);
    int noOfways = maze(1,1,n,m);
    printf("%d",noOfways);
    return 0;
}
