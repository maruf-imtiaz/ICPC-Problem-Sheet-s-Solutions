#include<stdio.h>
 
int main(){
 
    int n;
    scanf("%d",&n);
    long long int sum = 0;
    long long int x[n];
    for(int i=0;i<n;i++){
        scanf("%lld",&x[i]);
        sum = sum + x[i];
    }if(sum>=0){
    printf("%lld\n",sum);
    }else if(sum<0){
    printf("%lld\n",sum*-1);
    }
 
}