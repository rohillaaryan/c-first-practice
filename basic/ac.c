#include <stdio.h>
int main()
{
    int i, a, b = 10,d = 10;
    printf("enter a no. : ");
    scanf("%d", &a);

    for (i = 1;; i++)
    {
        if (a % b != d)
        {
            
            b = b * 10;
            //d = d * 10;
            //i++;
            a=a/10;
            
            if(a % b ==0)
            break;
            continue;
        }
        printf("no. of digits : %d", i);
        break;
    }

    return 0;
}