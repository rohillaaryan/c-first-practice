#include <stdio.h>
int main()
{
    int i, j, rows, columns, x = 1, y = -1, z = 1;
    printf("enter no. of rows : ");
    scanf("%d", &rows);
    columns = rows * 2 - 1;

    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= columns; j++)
        {
            if (j <= (columns / 2) + x && j >= (columns / 2) - y)
            {
                printf("%d", z);
                if (j <= columns / 2)
                    z++;
                else
                    z--;
            }
            else
                printf("-");
        }
        z = 1;
        x++;
        y++;
        printf("\n");
    }

    return 0;
}