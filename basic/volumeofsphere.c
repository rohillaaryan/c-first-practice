#include <stdio.h>
#define pi 3.14159
int main(){
    float r;

    printf("enter the radius:");
    scanf("%f",&r);
    printf("\nvolume of the sphere is:%.2f", 4.0*r*r*pi*r/3);

    return 0;
}