#include<stdio.h>
float maruf(int n){
    float x[n];
    float sum=0;
    for(int i=0;i<n;i++){
        scanf("%f",&x[i]);
    }
    for(int i=0;i<n;i++){
        sum = sum+x[i];
    }
    float avg = sum/n;
    return avg;
}

int main(){

    int n;
    scanf("%d",&n);
    printf("%.6f\n",maruf(n));

}
