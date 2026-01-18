#include <stdio.h>

int main() {

    int x;
    scanf("%d",&x);
    long long int A[x];
    for(int i=0;i<x;i++){
        scanf("%lld",&A[i]);
    }for(int i=0;i<x;i++){
        if(A[i]<=10){
           printf("A[%d] = %lld\n",i,A[i]);
        }
    }
}
