#include<stdio.h>

int main(){

    int n;
    scanf("%d",&n);
    long long int x[n];
    for(int i=0;i<n;i++){
        scanf("%lld",&x[i]);
    }
    long long int p;
    scanf("%lld",&p);
    for(int i=0;i<n;i++){
        if(p==x[i]){
            printf("%d\n",i);
            return 0;
        }else if(p!=x[i]){
            printf("-1\n");
            return 0;
        }
    }

}
