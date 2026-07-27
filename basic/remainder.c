#include <stdio.h>
int main(){
    int a , b , r;
    printf("Enter number A(greater than B) : ");
    scanf("%d",&a);
    printf("Enter number B : ");
    scanf("%d",&b);
    if (b != 0) {
        r = a % b;
        printf("The remainder when %d is divided by %d is : %d", a, b, r);
    } else {
        printf("error: division by zero is not allowed");
    }
    return 0;
}