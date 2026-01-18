#include <stdio.h>
 
int main(){
 
      int x,row,col;
      scanf("%d",&x);
 
      for(row=1; row<=x; row++){
        for(col=1; col<=x-row; col++){
            printf(" ");
        }
        for(col=1; col<=2*row-1; col++){
            printf("*");
        }
        printf("\n");
      }
      for(row=x-0; row>=0; row--){
        for(col=1; col<=x-row; col++){
            printf(" ");
        }
        for(col=1; col<=2*row-1; col++){
            printf("*");
        }
        printf("\n");
      }
   }