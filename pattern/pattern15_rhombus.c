#include <stdio.h>
int main()
{
    int i, j, rows;
    printf("enter no. of rows : ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++)
    {
        int x = (rows - i + 1);
        for (j = 1; j <= (rows * 2) - 1; j++)
        {
            if (j >= x && j < (x + rows))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}
