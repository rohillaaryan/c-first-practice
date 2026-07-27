#include <stdio.h>

int main()
{
    int i, a, o = 11;
    int found = 0;

    for (i = 1; i < 4; i++)
    {
        printf("enter password : ");
        scanf("%d", &a);
        if (a == o)
        {
            printf("correct password\n");
            found = 1;
            break;
        }
        else
        {
            printf("wrong password\n");
        }
    }

    if (found == 0)
        printf("locked");

    return 0;
}