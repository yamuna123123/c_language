#include <stdio.h>
int main()
{
    int n,h,m,s;

    printf("Enter seconds: ");
    scanf("%d",&n);

    h = n/3600;
    n = n%3600;

    m = n/60;
    s = n%60;

    printf("Hours = %d\n",h);
    printf("Minutes = %d\n",m);
    printf("Seconds = %d\n",s);

    return 0;
}