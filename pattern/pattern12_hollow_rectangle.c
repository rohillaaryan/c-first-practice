#include <stdio.h>
int main()
{
    int i, j, rows, columns;
    printf("enter no. of rows : ");
    scanf("%d", &rows);
    printf("enter no. of columns : ");
    scanf("%d", &columns);

    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= columns; j++)
        {
            if (i == 1 || i % rows == 0)
                printf("*");
            else
            {
                if (j == 1 || j % columns == 0)
                    printf("*");
                else
                    printf(" ");
            }
        }
        printf("\n");
    }
}