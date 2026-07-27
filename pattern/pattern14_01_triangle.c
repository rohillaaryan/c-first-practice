#include <stdio.h>
int main()
{
    int i, j, rows, x = 1;
    printf("enter a no. : ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d ", x);
            if (x == 1)
                x--;
            else
                x++;
        }
        if (i % 2 != 0)
            x = 0;
        else
            x = 1;
        printf("\n");
    }

    return 0;
}