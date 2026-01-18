#include<stdio.h>
 
int main(){
 
 
     long long int n,i;
     scanf("%lld",&n);
     long long int x[n];
     for(i=0;i<n;i++){
        scanf("%lld",&x[i]);
     }
     long long int first=0;
     long long int last=n-1;
     while(first<last){
        if(x[first]!=x[last]){
            printf("NO\n");
            return 0;
        }first++;last--;
     }printf("YES\n");
 
 
}