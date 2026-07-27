#include <stdio.h>
int main()
{
    int i, j, rows; 
    for (;;)
    {
        printf("enter no. of rows : ");
        scanf("%d", &rows);

        if (rows % 2 != 0)
            break;
        else
            printf("enter odd no.\n");
        continue;
    }
    
    int mid = (rows / 2) + 1;

    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= rows; j++)
        {
            if (i == mid)
                printf("*");
            else
            {
                if (j != mid)
                    printf(" ");
                else
                    printf("*");
            }
        }
        printf("\n");
    }

    return 0;
}