#include <stdio.h>
int main()
{
    int n, c, a, b = 0;
    printf("enter a no. : ");
    scanf("%d", &n);
    c = n;

    if (n < 0)
        n = -n;

    while (n > 0)
    {
        a = n % 10;
        n = n / 10;
        if (a % 2 == 0)
            b = b + a;
    }

    printf("sum of even digits of %d is : %d", c, b);

    return 0;
}