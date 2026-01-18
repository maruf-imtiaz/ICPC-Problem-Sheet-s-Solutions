#include<stdio.h>
#include<math.h>
 
int main(){
 
    long long int A,B,C,D;
    scanf("%lld %lld %lld %lld",&A,&B,&C,&D);
    double A1 = B* log10(A);
    double C1 = D* log10(C);
 
    if(A1>C1){
        printf("YES\n");
    }
    else {
        printf("NO\n");
    }
 
}