#include <stdio.h>
int main()
{
    int n,a,b,c,r;

    printf("Enter number: ");
    scanf("%d",&n);

    a = n/100;
    b = (n/10)%10;
    c = n%10;

    r = c*100+b*10+a;

    printf("After swapping = %d",r);

    return 0;
}