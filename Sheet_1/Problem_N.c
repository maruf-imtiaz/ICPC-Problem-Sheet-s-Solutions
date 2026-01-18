#include <stdio.h>
 
 
int main() {
     char X;
     int Y;
     scanf("%c",&X);
 
     if(X >= 'a' && X <= 'z'){
            Y = X - 32;
        printf("%c\n",Y);
     }
     else if(X >= 'A' && X <= 'Z'){
            Y = X + 32;
        printf("%c\n",Y);
     }
 
}