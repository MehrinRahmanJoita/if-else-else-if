#include<stdio.h>

void main(){
    char ch;
    scanf("%c", &ch );

    if((ch>='a' && ch<= 'z')||(ch>='A' && ch<= 'Z'))
        printf("It is an Alphabate");
    else if(ch>='0' && ch<= '9')
        printf("It is a Digit");
    else
        printf("It is a Special Character");
}
