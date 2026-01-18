#include<stdio.h>

int maruf(int i, int n, long long int fac){

    if(i>n){
        printf("%lld",fac);
    }else{
        maruf(i+1,n,fac*i);
    }

}
int main(){

    int n;
    scanf("%d",&n);
    maruf(1,n,1);

}
