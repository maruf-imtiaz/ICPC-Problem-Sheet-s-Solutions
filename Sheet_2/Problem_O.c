#include<stdio.h>

int main(){

    int x,row,col;
    scanf("%d",&x);

    for(row=1; row<=x; row++){
            for(col=1;col<=row; col++){
                printf("*");
            }

            printf("\n");
    }


}
