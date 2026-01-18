#include<stdio.h>

int maruf(int i, int n){

    if(i<=n){
       printf("%d\n",i);
       maruf(i+1,n);
    }

}
int main(){

    int n;
    scanf("%d",&n);
    maruf(1,n);

}
