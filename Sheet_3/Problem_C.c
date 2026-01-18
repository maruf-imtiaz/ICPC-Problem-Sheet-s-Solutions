#include<stdio.h>

int main(){

    int n;
    scanf("%d",&n);
    long long int x[n];
    for(int i=0;i<n;i++){
        scanf("%lld",&x[i]);
        if(x[i]>0){
          printf("1 ");
        }else if(x[i]<0){
          printf("2 ");
        }else if(x[i]==0){
          printf("0 ");
        }
    }

}
