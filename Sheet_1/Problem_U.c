#include <stdio.h>
#include<math.h>
 
int main(){
 
    float x,y;
    scanf("%f",&x);
    int z= (int)x;
    y= x-z;
 
    if(x==z){printf("int %d\n",z);}
    else{
        printf("float %d %.3f\n",z,y);
    }
   }