#include<stdio.h>

int maruf(int x[],int n){

    if(n==0){
        printf("%d ",x[n]);
        return 0;
    }printf("%d ",x[n]);
    maruf(x,n-2);

}

int main(){

    int n;
    scanf("%d",&n);
    int x[n+2];
    for(int i=0;i<n;i++){
        scanf("%d",&x[i]);
    }
    if((n%2)==0){
        maruf(x,n-2);
    }
    else{
        maruf(x,n-1);
    }

}
