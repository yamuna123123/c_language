#include <stdio.h>
int main()
{
    int n,d,h,m;

    printf("Enter minutes: ");
    scanf("%d",&n);

    d = n/1440;
    n = n%1440;

    h = n/60;
    m = n%60;

    printf("Days = %d\n",d);
    printf("Hours = %d\n",h);
    printf("Minutes = %d\n",m);

    return 0;
}