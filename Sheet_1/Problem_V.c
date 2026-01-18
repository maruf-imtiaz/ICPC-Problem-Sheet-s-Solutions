#include<stdio.h>
 
int main(){
 
    int A,B;
    char op;
    scanf("%d %c %d",&A,&op,&B);
 
    if(op=='>'){
        if(A>B){printf("Right\n");}
        else{printf("Wrong\n");}
    }
    else if(op=='<'){
        if(A<B){printf("Right\n");}
        else{printf("Wrong\n");}
    }
    else if(op=='='){
            if(A==B){printf("Right\n");}
            else{printf("Wrong\n");}
    }
    else{
        printf("Wrong operator\n");
    }
 
}