#include <stdio.h>
int main()
{
    int i, a;
    long long y = 1;
    printf("enter a no. : ");
    scanf("%d", &a);

    if (a < 0)
        printf("enter a +ve no.");
    else
    {
        for (i = 1; i <= a; i++)
            y = y * i;
        printf("factorial of %d is : %lld", a, y);
    }

    return 0;
}