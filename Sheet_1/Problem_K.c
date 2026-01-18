#include<stdio.h>
 
 
int main()
{
    long long int A,B,C;
    scanf("%lld %lld %lld",&A,&B,&C);
 
    if(A<=B && A<=C && B<=C) {
        printf("%lld %lld\n",A,C);
    }
    else if (A>=B && A>=C && B>=C){
        printf("%lld %lld\n",C,A);
    }
    else if (A<=B && A<=C && B>=C){
        printf("%lld %lld\n",A,B);
    }
    else if (A>=B && A>=C && B<=C){
        printf("%lld %lld\n",B,A);
    }
    else if (A>=B && A<=C && B<=C){
        printf("%lld %lld\n",B,C);
    }
    else if (A<=B && A>=C && B>=C){
        printf("%lld %lld\n",C,B);
    }
    else {
        printf("Not a number");
    }
}