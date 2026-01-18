#include<stdio.h>
#include<string.h>
int main(){

    char a[1050];
    int y=0;
    scanf("%s",a);
    for(int i=0;i<strlen(a);i++){
        y++;
    }
    int p=1;
    for(int i=0;i<strlen(a);i++){
        if(a[i]!=a[y-i-1]){
            p=0;
            break;
        }
    }if(p){printf("YES\n");}
    else {printf("NO\n");}

}

