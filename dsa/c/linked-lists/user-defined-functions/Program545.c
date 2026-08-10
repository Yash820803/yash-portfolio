#include<stdio.h>
int strlenX(char *str){

    int Count = 0;
    while(*str!='\0'){
        Count++;
        str++;

    }
}

int main(){
    char Arr[20] = {'\0'};
    printf("Enter string : \n");
    scanf("%[^\n]s",Arr);
    int iRet = strlenX(&Arr);
    printf("Number of Char :%s",Arr);
    return 0;
}