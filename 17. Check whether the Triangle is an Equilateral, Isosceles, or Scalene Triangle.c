#include<stdio.h>

void main()
{
    int a, b, c;

    scanf("%d %d %d", &a, &b, &c);
    if(a == b && b == c)
    {
        printf("The Triangle is Equilateral");
    }
    else if(a == b || b == c || c == a)
    {
        printf("The Triangle is Isosceles");
    }
    else
    {
         printf("The Triangle is scalene");
    }

}

