#include <stdio.h>
int main(){
    int i,j,rows,columns;char c ='A';
    printf("enter no. of rows : ");
    scanf("%d",&rows);
    printf("enter no. of columns : ");
    scanf("%d",&columns);

    for(i=1;i<=rows;i++){
        for(j=1;j<=columns;j++)
        printf("%c",c++);
        printf("\n");
        c='A';
    }

    return 0;
}