#include <stdio.h>
int main()
{
    int c,s,a,r;

    printf("Enter chocolates: ");
    scanf("%d",&c);

    printf("Enter students: ");
    scanf("%d",&s);

    a = c/s;
    r = c%s;

    printf("Each student gets = %d\n",a);
    printf("Remaining = %d\n",r);

    return 0;
}