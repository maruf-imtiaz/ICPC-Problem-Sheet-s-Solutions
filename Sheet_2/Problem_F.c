#include<stdio.h>
int main(){
 
   int x,y;
   scanf("%d",&x);
 
   for(int i=1; i<=12; i++){
    y= x*i;
    printf("%d * %d = %d\n",x,i,y);
   }
 
}