#include <stdio.h>
int main()
{
    int n,a,b,c,sum;

    printf("Enter number: ");
    scanf("%d",&n);

    a = (n/100)*100;
    b = ((n/10)%10)*10;
    c = n%10;

    sum = a+b+c;

    printf("Hundreds = %d\n",a);
    printf("Tens = %d\n",b);
    printf("Units = %d\n",c);
    printf("Sum = %d\n",sum);

    return 0;
}