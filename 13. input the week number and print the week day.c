#include<stdio.h>

void main()
{
    int num;

    printf("Enter the week number (1-7) : ");
    scanf("%d", &num);

    if(num == 1)
    {
        printf("Saturday");
    }
     else if(num == 2)
    {
        printf("Sundau");
    }
     else if(num == 3)
    {
        printf("Monday");
    }
     else if(num == 4)
    {
        printf("Tuesday");
    }
     else if(num == 5)
    {
        printf("Wednesday");
    }
     else if(num == 6)
    {
        printf("Thursday");
    }
     else if(num == 7)
    {
        printf("Friday");
    }
    else
        printf("week num should be from 1-7\n\n");
}
