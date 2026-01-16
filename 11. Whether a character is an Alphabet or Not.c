#include<stdio.h>

void main(){
    char cha;
    scanf("%c", &cha);
    if((cha >= 'a' && cha <= 'z')||(cha >= 'A' && cha <= 'Z'))
    {
        printf("Alphabet");
    }
    else
    {
        printf("Not Alphabet");
    }
}

