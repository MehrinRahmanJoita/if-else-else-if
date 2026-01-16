#include<stdio.h>

void main(){
    int num;
    scanf("%d", &num);

    if(num%5 == 0 || num%11 ==0)
    {
        printf("The Number is Divisible");
    }
    else
    {
        printf("The Number is Not Divisible");
    }

}

