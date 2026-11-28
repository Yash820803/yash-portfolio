#include<stdio.h>
#include<string.h>
int main(){
    char str[] = "jay ganesh";
    int iRet = 0;
    iRet = strlen(str);
    printf("length of string is : %d\n",iRet);

    iRet = sizeof(str);
      printf("length of string is : %d\n",iRet);
    return 0;
}