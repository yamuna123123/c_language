#include <stdio.h>
int main()
{
    int n,a,b,c;

    printf("Enter amount: ");
    scanf("%d",&n);

    a = n/500;
    n = n%500;

    b = n/200;
    n = n%200;

    c = n/100;
    n = n%100;

    printf("500 Notes = %d\n",a);
    printf("200 Notes = %d\n",b);
    printf("100 Notes = %d\n",c);
    printf("Remaining = %d\n",n);

    return 0;
}