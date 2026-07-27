#include <stdio.h>
int main()
{
    int a, c, d, e;
    printf("enter no. a : ");
    scanf("%d", &a);
    printf("enter no. c : ");
    scanf("%d", &c);
    printf("enter no. d : ");
    scanf("%d", &d);
    printf("enter no. e : ");
    scanf("%d", &e);

    if (a >= c && a >= d && a >= e)
    {
        printf("the greatest no. is : %d", a);
    }
    else if (c >= a && c >= d && c >= e)
    {
        printf("the greatest no. is : %d", c);
    }
    else if (d >= a && d >= c && d >= e)
    {
        printf("the greatest no. is : %d", d);
    }
    else if (e >= a && e >= c && e >= d)
    {
        printf("the greatest no. is : %d", e);
    }
    
    return 0;
}