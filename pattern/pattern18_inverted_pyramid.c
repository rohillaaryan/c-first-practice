#include <stdio.h>
int main(){
    int i,j,rows,columns, x=1;
    printf("enter no. of rows : ");
    scanf("%d",&rows);
    columns=rows*2-1;
    int y=columns;

    for(i=1;i<=rows;i++){
        for(j=1;j<=columns;j++){
            if(j>=x && j<=y)
            printf("*");
            else
            printf("-");
        }
        x++; y--;
        printf("\n");
    }

    return 0;
}