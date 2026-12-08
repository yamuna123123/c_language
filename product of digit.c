#include <stdio.h>
int main()
{
    int n,a,b,c,p;

    printf("Enter number: ");
    scanf("%d",&n);

    a = n/100;
    b = (n/10)%10;
    c = n%10;

    p = a*b*c;

    printf("Product = %d",p);

    return 0;
}