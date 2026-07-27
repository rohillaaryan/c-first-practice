#include <stdio.h>
int main()
{
    int i, j, x, y, a = 1;
    printf("enter row : ");
    scanf("%d", &x);
    printf("enter column : ");
    scanf("%d", &y);

    for (i = 1; i <= x; i++)
    {
        for (j = 1; j <= y; j++)
        {
            printf("%d", a);
            a++;
        }
        a = 1;
        printf("\n");
    }

    return 0;
}