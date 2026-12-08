#include <stdio.h>
int main()
{
    int n,a,b,c,d,e;

    printf("Enter amount: ");
    scanf("%d",&n);

    a = n/500;
    n = n%500;

    b = n/200;
    n = n%200;

    c = n/100;
    n = n%100;

    d = n/50;
    n = n%50;

    e = n/10;
    n = n%10;

    printf("500 Notes = %d\n",a);
    printf("200 Notes = %d\n",b);
    printf("100 Notes = %d\n",c);
    printf("50 Notes = %d\n",d);
    printf("10 Notes = %d\n",e);
    printf("Remaining = %d\n",n);

    return 0;
}