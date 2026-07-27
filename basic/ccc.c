#include <stdio.h>
int factorial(int x)
{
    int f,i;
    f=1;

    for(i=1;i<=x;i++) f=f*i;
    return f;
}


int main()
{
    int n,r,nrf,nf,rf,f;
    printf("enter n : ");
    scanf("%d", &n);
    printf("enter r : ");
    scanf("%d", &r);
    nf = factorial(n);
    rf = factorial(r);
    nrf = factorial(n-r);
    f=nf/(rf*nrf);
    printf("%d", f);

    return 0;
}