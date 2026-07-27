#include <stdio.h>
int main()
{
    int i, j, rows;
    printf("enter no. of rows : ");
    scanf("%d", &rows);

    //int a = 1;
    // for (i = 1; i <= rows; i++)
    //{
    //    for (j = 1; j <= a; j++)
    //      printf("*");
    //   a++;
    // printf("\n");
    //}

    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }

    return 0;
}