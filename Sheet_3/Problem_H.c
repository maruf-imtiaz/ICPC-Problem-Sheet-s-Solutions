#include <stdio.h>

int main() {

    int n;
    scanf("%d",&n);
    long long int x[n],temp;
    for(int i=0;i<n;i++){
        scanf("%lld",&x[i]);
    }
    for(int ghurbe=0;ghurbe<n-1;ghurbe++){
        for(int i=0;i<n-1;i++){
            if(x[i]>x[i+1]){
                temp = x[i];
                x[i] = x[i+1];
                x[i+1] = temp;
            }
        }
    }
    for(int i=0;i<n;i++){
        printf("%lld ",x[i]);
    }


}
