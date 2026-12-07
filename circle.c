 # include<stdio.h>
void circle()
{
    float r,area;
    printf("Enter the value of r");
    scanf("%f",&r);
    area=3.14*r*r;
    printf("area of circle is:-%.2f\n",area);

}
int main()
{
    circle();
    return 0;
}
