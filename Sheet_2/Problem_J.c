#include<stdio.h>

int main(){

    int x,i;
    scanf("%d",&x);
    for(i=1;i<=x;i++){
        int y=0;
        for(int j=1;j<=x;j++){
            if(i%j==0){
                y++;
            }
        }
        if(y==2){printf("%d ",i);}
    }

}
