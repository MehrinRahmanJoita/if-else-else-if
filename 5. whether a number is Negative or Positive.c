#include<stdio.h>

void main(){
    int num;
    scanf("%d", &num);

    if(num>0)
    {
        printf("The Number is Positive");
    }
    else if(num<0)
    {
         printf("The Number is Negative");
    }
    else
         printf("The Number is Zero");
}
