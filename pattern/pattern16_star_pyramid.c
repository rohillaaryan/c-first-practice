#include <stdio.h>
int main(){
    int i,j,rows,columns, x=1,y=-1;
    printf("enter no. of rows : ");
    scanf("%d",&rows);
    columns=rows+rows-1;

    for(i=1;i<=rows;i++){
        for(j=1;j<=columns;j++){ 
            if(j<=(columns/2)+x && j>= (columns/2)-y)
            printf("*");
            else
            printf("-");
        }
        x++;
        y++;
        printf("\n");
    }

    return 0;
}