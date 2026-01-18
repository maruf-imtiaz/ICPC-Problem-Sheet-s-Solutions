#include<stdio.h>
void solve(int n){

   int x[n];
   for(int i=0;i<n;i++){
    scanf("%d",&x[i]);
   }
   int max=x[0];
   int min=x[0];
   for(int i=0;i<n;i++){
    if(max<x[i]){
        max=x[i];
    }else if(min>x[i]){
        min=x[i];
    }
   }printf("%d %d",min,max);

   }

int main(){

   int n;
   scanf("%d",&n);
   solve(n);

}
