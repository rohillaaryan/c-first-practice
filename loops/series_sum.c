#include <stdio.h>
int main()
{
    int i = 1, a, y = 0;
    printf("enter a no. : ");
    scanf("%d", &a);

    if (a < 0)
        printf("enter a +ve no.");

    else
    {
        while (i <= a)
        {
            y += i;
            i++;
        }
        printf("sum of series when you entered %d is : %d", a, y);
    }

        return 0;
}