#include<stdio.h>

void main(){
    char cha;
    scanf("%c", &cha);
    if(cha >= 'A' && cha <= 'Z')
    {
        printf("Uppercase Alphabet");
    }
    else if(cha >= 'a' && cha <= 'z')
    {
        printf("lowercase Alphabet");
    }
    else
    {
        printf("Not alphabet");
    }
}



