
#include<stdio.h>

void rectangle()
{
    float l,b,area;
    printf("Enter the value of length: ");
    scanf("%f",&l);

    printf("Enter the value of breadth: ");
    scanf("%f",&b);

    area=l*b;

    printf("area of rectangle is:-%.2f\n",area);
}

int main()
{
    rectangle();
    return 0;
}
