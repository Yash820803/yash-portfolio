#include<stdio.h>
int strlenX(char *str){

     static int  Count = 0;
    if(*str!='\0'){
        Count++;
        str++;
     strlenX(str);
    }
    return Count;
}

int main(){
    char Arr[20] = {'\0'};
    printf("Enter string : \n");
    scanf("%[^\n]s",Arr);
    int iRet = strlenX(&Arr);
    printf("Number of Char :%s",Arr);
    return 0;
}