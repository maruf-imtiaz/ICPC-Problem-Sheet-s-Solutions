#include<stdio.h>

int main(){


     int n,m,i;
     scanf("%d %d",&n,&m);
     long long int x[n][m];
     for(i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%lld",&x[i][j]);
        }
     }
     long long int p;
     scanf("%lld",&p);
     for(i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(x[i][j]==p){
                printf("will not take number\n");
                return 0;
            }
        }
     }printf("will take number\n");

}
