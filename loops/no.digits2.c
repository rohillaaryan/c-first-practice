#include <stdio.h>
int main()
{
  int i = 1, n, a = 10,c;
  printf("enter a no. : ");
  scanf("%d", &n);
  c=n;

  if (n < 0)
    n = -n;

  // while (i)
  //{
  //   if (n >= a)
  //     a = a * 10;
  // else
  //   break;
  // i++;
  // }

  while (n >= a)
  {
    a = a * 10;
    i++;
  }

  printf("no. of digits in %d is : %d", n, i);

  return 0;
}