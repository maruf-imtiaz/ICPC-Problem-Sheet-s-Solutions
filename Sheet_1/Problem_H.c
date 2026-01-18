#include<stdio.h>
#include<math.h>
 
int main(){
 
double A,B,div;
 
scanf("%lf %lf", &A,&B);
div = A/B;
printf("floor %.0lf / %.0lf = %.0lf\n", A,B,floor(div));
printf("ceil %.0lf / %.0lf = %.0lf\n", A,B,ceil(div));
printf("round %.0lf / %.0lf = %.0lf\n", A,B,round(div));
 
}