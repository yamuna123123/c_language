#include <stdio.h>
int main()
{
    int n,k,m,c;

    printf("Enter distance in cm: ");
    scanf("%d",&n);

    k = n/100000;
    n = n%100000;

    m = n/100;
    c = n%100;

    printf("Kilometres = %d\n",k);
    printf("Metres = %d\n",m);
    printf("Centimetres = %d\n",c);

    return 0;
}