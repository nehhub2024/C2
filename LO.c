#include<stdio.h>
int main()
{
    printf("%d\n",4>3&&3>1);
    printf("%d\n",4>5&&3>2);
    printf("%d\n",3>7&&7>8);


    //opposite of and 
    printf("%d\n",4>3||3>1);
    printf("%d\n",4>5||3>2);
    printf("%d\n",3>7||7>8);


    printf("%d\n",!(4>3||3>1));
    printf("%d\n",!(4>5||3>2));
    printf("%d\n",!(3>7||7>8));


    return 0;
}
