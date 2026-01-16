#include<stdio.h>

void main(){
    int week;

    printf("Enter the week number 1-7: ");
    scanf("%d", &week);

    if(week == 1)
    {
        printf("saturday");
    }
    else if(week == 2)
    {
        printf("Sunday");
    }
    else if(week == 3)
    {
        printf("Monday");
    }
    else if(week == 4)
    {
        printf("Tuesday");
    }
    else if(week == 5)
    {
        printf("Wednestday");
    }
    else if(week == 6)
    {
        printf("Thusday");
    }
     else if(week == 7)
    {
        printf("Friday");
    }
    else
    {
        printf("Invalid week number!");
    }
}
