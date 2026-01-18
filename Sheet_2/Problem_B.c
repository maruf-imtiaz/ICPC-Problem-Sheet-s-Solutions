#include<stdio.h>
int main(){

  int n, no=0;
 scanf("%d",&n);

 for(int i=1; i<=n;i++){
        if((i%2)==0){
           printf("%d\n",i);
           no++;
        }
 }
 if(no==0){
    printf("-1");
 }

}
