#include <stdio.h>

int main() {

    int n,y=0;
    scanf("%d",&n);
    long long int x[n];
    long long int min = 9999;
    for(int i=1;i<=n;i++){
        scanf("%lld",&x[i]);
        if(min > x[i]){
            min = x[i];
            y=i;
        }
    }printf("%lld %d",min,y);

}
