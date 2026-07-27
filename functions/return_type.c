#include <stdio.h>
int sum(int a,int b){
    return a+b;
}
 
int main(){
    int a,b,s;
    printf("enter first no. : ");
    scanf("%d",&a);
    printf("enter second no. : ");
    scanf("%d",&b);

    /*s= sum(a,b);
    printf("%d",s);*/
    printf("%d",sum(a,b));

    return 0;
}