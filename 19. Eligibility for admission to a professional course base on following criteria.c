#include<stdio.h>

void main()
{
    int Math, CHY, PHY, Total, Totalmp;

    scanf("%d %d %d", &Math, &CHY, &PHY);

    Total = Math + CHY + PHY;
    Totalmp = Math + PHY;

    if(Math >= 65 && PHY >= 55 && CHY >= 50 && Total >= 180)
    {
        printf("%d\n", Total);
        printf("Eligible for Admission");
    }
    else if(Totalmp >= 140)
    {
        printf("%d\n", Totalmp);
        printf("Eligible for Admission");
    }
    else
    {
        printf("Not Eligible for Admission");
    }
}
