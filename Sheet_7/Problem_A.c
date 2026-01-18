#include<stdio.h>

maruf(int i, int n){

   if(i<=n){
    printf("I love Recursion\n");
    maruf(i+1,n);
   }

}

int main(){

   int n;
   scanf("%d",&n);
   maruf(1,n);

}
