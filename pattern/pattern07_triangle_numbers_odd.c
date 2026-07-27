#include <stdio.h>
int main(){
    int i,j,rows;
    printf("enter no. of rows : ");
    scanf("%d",&rows);

    for(i=1;i<=rows;i++){
        for(j=1;j<=(i*2);j+=2)
            printf("%d",j);
        printf("\n");
    }

    return 0;
}