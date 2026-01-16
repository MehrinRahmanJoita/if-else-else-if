#include<stdio.h>

void main()
{
    float angle1, angle2, angle3;

    scanf("%f %f %f", &angle1, &angle2, &angle3);
    if((angle1 + angle2 + angle3 == 180)&&(angle1 != 0 && angle2 != 0 && angle3 != 0))
    {
        printf("The Triangle is Valid");
    }
    else
    {
        printf("The Triangle is Not Valid");
    }

}


