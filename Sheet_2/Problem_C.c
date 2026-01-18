#include<stdio.h>
int main(){

  int x,y=0,n,z=0,p=0,q=0;
 scanf("%d",&n);

 for(int i=1; i<=n;i++){
    scanf("%d",&x);

  if((x%2)==0){
    y++;
  }else{ z++;}
  if(x>0){
     p++;
  }else if(x<0){ q++;}
 }
 printf("Even: %d\n",y);
 printf("Odd: %d\n",z);
 printf("Positive: %d\n",p);
 printf("Negative: %d\n",q);
}
