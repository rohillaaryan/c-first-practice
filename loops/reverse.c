#include <stdio.h>
int main()
{
    int a, c, d, f = 0;
    printf("enter a no. : ");
    scanf("%d", &a);
    d = a;

    if (a < 0)
        a = -a;

    while (a > 0)
    {
        c = a % 10;
        a = a / 10;
        // code in comments is just other method
        //f = f + c;    
        //if (a != 0)
        //    f = f * 10;
        f = f * 10 + c;
    }

    if (d < 0)
        f = -f;

    printf("the reverse of %d is : %d", d, f);

    return 0;
}