#include <stdio.h>
#include<math.h>
 
 
int main() {
     int X,M;
     scanf("%d",&X);
     while(X>=10){
        X/=10;
     }
     M = X%2;
 
     if (M == 0){
        printf("EVEN\n");
     }
     else {
        printf("ODD");
     }
 
}