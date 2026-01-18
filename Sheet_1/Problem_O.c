#include <stdio.h>
#include<math.h>
 
 
int main() {
     long long int A,B,M;
     char S;
     scanf("%lld %c %lld",&A,&S,&B);
 
     if (S == '+'){
        M = A+B;
        printf("%lld\n",M);
     }
     else if (S == '-'){
        M = A-B;
        printf("%lld\n",M);
     }
     else if (S == '*'){
        M = A*B;
        printf("%lld\n",M);
     }
     else if (S == '/'){
        M = A/B;
        printf("%lld\n",M);
     }
 
}