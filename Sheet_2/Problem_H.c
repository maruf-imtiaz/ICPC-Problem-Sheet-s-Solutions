#include<stdio.h>
int main(){
 
   long long int n,x,y=0;
   scanf("%lld",&n);
   for(int i=1; i<=n;i++){
    if((n%i)==0){
        y++;
    }
   }
       if(y==2){
       printf("YES\n");
        }
       else{
        printf("NO\n",x);
       }
 
}