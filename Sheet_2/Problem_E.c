#include<stdio.h>
int main(){

  int n,x;
  int M=-999999;
 scanf("%d",&n);

 for(int i=1; i<=n;i++){
   scanf("%d",&x);
   if(M<x){
    M=x;
   }
 }
 printf("%d",M);

}
