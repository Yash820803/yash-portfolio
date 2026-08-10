#include<stdio.h>
int CountCapp(char *str){

     static int  Count = 0;
    if(*str!='\0'){
        if(*str>'A'&&*str<'Z'){
          Count;
        }
        
        str++;
     CountCapp(&str);
    }
    return Count;
}

int main(){
    char Arr[20] = {'\0'};
    printf("Enter string : \n");
    scanf("%[^\n]s",Arr);
    int iRet = CountCapp(&Arr);
    printf("Number of Capital latters are :%s",Arr);
    return 0;
}