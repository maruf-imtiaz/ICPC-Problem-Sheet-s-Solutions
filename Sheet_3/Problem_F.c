#include<stdio.h>

int main(){

    int n;
    scanf("%d",&n);
    long long int x[n];
    for(int i=0;i<n;i++){
        scanf("%lld",&x[i]);
    }
    for(int i=n-1;i>=0;i--){
        printf("%lld ",x[i]);
    }

}
