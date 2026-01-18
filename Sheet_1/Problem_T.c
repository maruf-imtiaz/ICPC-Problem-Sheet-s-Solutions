
#include <stdio.h>
 
int main(){
 
      long long int A,B,C,num,a,b,c;
      scanf("%lld %lld %lld",&A,&B,&C);
      a=A; b=B; c=C;
 
      if (A>B){num = A; A = B; B = num;}
      if (A>C){num = A; A = C; C = num;}
      if (B>C){num = B; B = C; C = num;}
 
 
      printf("%lld\n%lld\n%lld\n\n",A,B,C);
      printf("%lld\n%lld\n%lld\n",a,b,c);
   }