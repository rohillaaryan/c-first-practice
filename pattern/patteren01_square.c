#include <stdio.h>
int main()
{
    int i, j, x, y;
    printf("enter no. of stars : ");
    scanf("%d", &x);
    printf("enter no. of lines : ");
    scanf("%d", &y);

    for (j = 1; j <= y; j++)
    {
        for (i = 1; i <= x; i++)
            printf("*");
        printf("\n");
    }

    return 0;
}