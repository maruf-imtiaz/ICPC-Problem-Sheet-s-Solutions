#include<stdio.h>
 
 
int main()
{
    long long int A,B,C,math;
    char S,Q= '=';
    scanf("%lld %c %lld %c %lld",&A,&S,&B,&Q,&C);
 
    if(S == '+')math = A+B;
    else if(S == '-')math = A-B;
    else if(S == '*')math = A*B;
    else if(S == '/')math = A/B;
    else{
        printf("Invalid operator\n");
    }
 
    if(C == math){
        printf("Yes\n");
    }
    else{
        printf("%lld\n", math);
    }
 
}