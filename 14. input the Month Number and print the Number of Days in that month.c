#include<stdio.h>

void main()
{
    int num;

    scanf("%d", &num);
    if(num == 1 || num == 3 || num == 5 || num == 7 || num == 8 || num == 10 || num == 12)
    {
        printf("The Number of days in that month is 31");
    }
    else if( num == 4 || num == 6 || num == 9 || num == 11 )
    {
        printf("The Number of days in that month is 30");
    }
    else if(num == 2)
    {
        printf("The Number of days in that month is 28/29");
    }
    else
    {
        printf("Please Enter Number from 1-12\n\n");
    }

}
