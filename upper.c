#include <stdio.h>
int main()
{
    char ch;
    printf("enter the character");
    scanf("%c",&ch);
    if(ch>='A' && ch<='Z'){
        printf("the character is upper case:");
    }
    else if (ch>='a' && ch<='z'){
        printf("the charcter is lowercase");
    }
    else {
        ("the character is not alphabet");
        
    }
    return 0;

}