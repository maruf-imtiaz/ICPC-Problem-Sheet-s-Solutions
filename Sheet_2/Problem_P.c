#include<stdio.h>
 
int main(){
 
    int x,row,col;
    scanf("%d",&x);
 
    for(row=0; row<=x; row++){
            for(col=1;col<=x-row; col++){
                printf("*");
            }
            printf("\n");
    }
 
 
}
