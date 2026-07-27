#include <stdio.h>
int main(){
    int i,j,rows;char c='A';
    printf("enter no. of rows : ");
    scanf("%d",&rows);
 
    for(i=1;i<=rows;i++){
        for(j=1;j<=i;j++){
            if(i%2!=0)
            printf("%d",j);
            else
            printf("%c",c++);
        }
        c='A';
        printf("\n");
    }

    return 0;
}