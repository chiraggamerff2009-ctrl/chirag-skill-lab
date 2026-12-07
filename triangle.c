#include<stdio.h>

void triangle()
{
    float b,h,area;
    printf("Enter the value of base: ");
    scanf("%f",&b);

    printf("Enter the value of height: ");
    scanf("%f",&h);

    area=0.5*b*h;

    printf("area of triangle is:-%.2f\n",area);
}

int main()
{
    triangle();
    return 0;
}
