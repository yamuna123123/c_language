#include <stdio.h>
int main()
{
    float l,b,r,area,peri,ca,cc;

    printf("Enter length and breadth: ");
    scanf("%f%f",&l,&b);

    printf("Enter radius: ");
    scanf("%f",&r);

    area = l*b;
    peri = 2*(l+b);
    ca = 3.14*r*r;
    cc = 2*3.14*r;

    printf("Rectangle Area = %.2f\n",area);
    printf("Rectangle Perimeter = %.2f\n",peri);
    printf("Circle Area = %.2f\n",ca);
    printf("Circle Circumference = %.2f\n",cc);

    return 0;
}