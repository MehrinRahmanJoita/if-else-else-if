#include<stdio.h>

void main()
{
    char cha;

    scanf("%c", &cha);

    if((cha == 'a'|| cha == 'e'|| cha == 'i' || cha == 'o' || cha == 'u')||(cha == 'A'|| cha == 'E'|| cha == 'I' || cha == 'O' || cha == 'U'))
    {
        printf("Vowle");
    }
    else
    {
        printf("Consonant");

    }
}
