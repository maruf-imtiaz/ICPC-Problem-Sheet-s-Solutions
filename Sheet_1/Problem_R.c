
#include <stdio.h>
 
int main(){
 
   int N,Y,M,D;
   scanf("%d", &N);
 
   Y = N/365;
   M = (N%365)/30;
   D = (N%365)%30;
 
   printf("%d years\n%d months\n%d days",Y,M,D);
 
   }