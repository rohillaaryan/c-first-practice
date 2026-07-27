#include <stdio.h>
int main()
{
    int i, j, rows;
    printf("enter no. of rows : ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++)
    {
        for (j = (rows+1-i); j > 0; j--)
            printf("*");
        printf("\n");
    }

    return 0;
}