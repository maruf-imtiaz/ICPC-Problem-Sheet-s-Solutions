#include<stdio.h>
void solve(int n){

   for(int i=1;i<=n;i++){
    printf("%d",i);
    if(i==n){break;}
    else{printf(" ");}
    }
     
   }

int main(){

   int n;
   scanf("%d",&n);
   solve(n);

}

