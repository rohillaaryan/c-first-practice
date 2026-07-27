/*#include <stdio.h>
int combination(int n,int r)
{
    int m,d,e,f,g,h,i;
    m=n-r;

    e = n;
    while (e > 1)
    {
        d = e - 1;
        n = n * d;
        e--;
    }

    f = r;
    while (f > 1)
    {
        g = f - 1;
        r = r * g;
        f--;
    }

    h = m;
    while (h > 1)
    {
        i = h - 1;
        m = m * i;
        h--;
    }

    if (n==0) n=1;
    if (m==0) m=1;
    if (r==0) r=1;

    int c = n/(m*r);
    return c;
}


int main()
{
    int c, n,r;
    printf("enter n : ");
    scanf("%d", &n);
    printf("enter r : ");
    scanf("%d", &r);
    c = combination(n,r);
    printf("%d", c);

    return 0;
}*/

#include <stdio.h>
int combination(int n, int r)
{
    int m, d, e, f, g;
    m = n - r;

    e = n;
    if (m + 1 > n)
        n=1;

    else
    {
        while (e > m + 1)
        {
            d = e - 1;
            n = n * d;
            e--;
        }
    }

    f = r;
    while (f > 1)
    {
        g = f - 1;
        r = r * g;
        f--;
    }

    if (n == 0)
        n = 1;
    if (r == 0)
        r = 1;

    int c = n / r;
    return c;
}

int main()
{
    int c, n, r;
    printf("enter n : ");
    scanf("%d", &n);
    printf("enter r : ");
    scanf("%d", &r);
    c = combination(n, r);
    printf("%d", c);

    return 0;
}