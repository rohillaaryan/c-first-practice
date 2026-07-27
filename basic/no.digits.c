#include <stdio.h>
int main()
{
    int i, a, c = 10;
    printf("enter a no. : ");
    scanf("%d", &a);

    if (a < 0)
    {
        a = -a;
    }
    
    for (i = 1;; i++)
    {
        if (a >= c)
        {
            c = c * 10;
            continue;
        }
        printf("%d", i);
        break;
    }

    return 0;
}