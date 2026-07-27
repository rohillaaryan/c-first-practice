#include <stdio.h>
int main()
{
    int n, a, y = 0, c; // y=sum of digits

    printf("enter a no. : ");
    scanf("%d", &n);
    c = n;

    if (n < 0)
        n = -n;

    while (n > 0)
    {
        a = n % 10;
        n = n / 10;
        y = y + a;
    }
    printf("the sum of digits of %d is : %d", c, y);

    return 0;
}