#include <stdio.h>
int minimum(int top, int bottom, int left, int right)
{
    int min = top;
    if (bottom < min) min = bottom;
    if (left < min) min = left;
    if (right < min) min = right;

    return min;
}


int main()
{
    int i, j, rows, columns, bottom, top, min, left, right, z;
    printf("enter no. of rows : ");
    scanf("%d", &rows);
    int outer = rows;
    rows = rows * 2 - 1;
    columns = rows;

    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= columns; j++)
        {
            top = i - 1;
            bottom = rows - i;
            left = j - 1;
            right = columns - j;
            /*min = top;
            if (bottom < min) min = bottom;
            if (left < min) min = left;
            if (right < min) min = right;*/
            min = minimum(top, bottom, left, right);

            z = outer - min;

            printf("%d ", z);
        }
        printf("\n");
    }

    return 0;
}