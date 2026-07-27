#include <stdio.h>
int main()
{
    int i, j, rows;
    printf("enter no. of rows : ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++)
    {
        char c = 'A';
        for (j = 1; j <= rows; j++)
        {
            if (i <= (rows - j))
                printf(" ");
            else
                printf("%c", c++);
        }
        printf("\n");
    }

    return 0;
}
