#include <stdio.h>

int main()
{
    int a, i, o = 0;
    printf("enter a no. : ");
    scanf("%d", &a);

    if (a == 0)
        printf("no. of digits in %d is : 1", a);

    else
    {
        while (a != 0)
        {
            o++;
            a = a / 10;
        }

        printf("no. of digits in %d is : %d", a, o);
    }

    return 0;
}