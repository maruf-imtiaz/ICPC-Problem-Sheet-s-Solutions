#include<stdio.h>
 int main(){
    long long int n,x;
    scanf("%lldd",&n);

    for(long long int i=1;i<=n;i++){
        scanf("%lld",&x);
            long long int fac=1;
        for(long long int j=1;j<=x;j++){
            fac= fac*j;
        }printf("%lld\n",fac);
    }
}
