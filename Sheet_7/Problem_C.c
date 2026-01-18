#include<stdio.h>

maruf(int i){

   if(i>=1){
    if(i!=1){printf("%d ",i);}
    else if(i==1){printf("1");}
    maruf(i-1);
   }

}

int main(){

   int n;
   scanf("%d",&n);
   maruf(n);

}
