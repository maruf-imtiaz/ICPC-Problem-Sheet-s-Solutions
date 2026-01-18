#include<stdio.h>

int main(){

    long long int x,y, digit, rev=0;
    scanf("%lld",&x);
    y=x;
    for(;x>0;x=x/10){
           digit=x%10;
           rev= rev*10+digit;
    }
    if(rev==y){
        printf("%lld\nYES\n",rev);
    }else{printf("%lld\nNO",rev);}

}
