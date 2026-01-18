#include<stdio.h>

int main(){


     int n;
     scanf("%d", &n);
     long long int x[n];
     x[1] = 0;
     x[2] = 1;
     for(int i = 3; i<=n; i++){
        x[i] = x[i-1] + x[i-2];
     }printf("%lld\n", x[n]);




}
