#include<stdio.h>
#include<string.h>
 
 
int main()
{
    char strA[10000], strB[10000];
    char strC[10000], strD[10000];
    scanf("%s %s",&strA,&strB);
    scanf("%s %s",&strC,&strD);
 
    int result;
    result = strcmp(strB, strD);
 
    if(result == 0) {
        printf("ARE Brothers\n");
    }
    else {
        printf("NOT\n");
    }
 
}