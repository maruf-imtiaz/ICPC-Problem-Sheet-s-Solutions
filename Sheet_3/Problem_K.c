#include<stdio.h>
#include<string.h>

int main(){


     int n;
     scanf("%d",&n);
     char x[n];
     scanf("%s",x);
     int sum =0;
     for(int i=0;i<strlen(x);i++){
        int digit = x[i]-'0';
        sum = sum+digit;
     }printf("%d\n",sum);


}
