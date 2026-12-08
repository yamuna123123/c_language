#include <stdio.h>
int main()
{
    int n,y,m,d;

    printf("Enter total days: ");
    scanf("%d",&n);

    y = n/365;
    n = n%365;

    m = n/30;
    d = n%30;

    printf("Years = %d\n",y);
    printf("Months = %d\n",m);
    printf("Days = %d\n",d);

    return 0;
}