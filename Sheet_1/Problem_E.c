#include <stdio.h>
 
int main(){
   double R, area;
   double pie = 3.141592653;
 
   scanf("%lf", &R);
   area = pie*R*R;
   printf("%.9lf\n", area);
}