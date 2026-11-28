#include<stdio.h>
//input:8
//output : 1357

void Display(int iNo){
    int iCnt = 0;
    for(iCnt=1;iCnt<=iNo;iCnt++){
       if(iCnt%2!=0){
        printf("%d",iCnt);
       }
    }
    printf("\n");
}
int main(){
    int iValue = 0;
    printf("enter number :\n");
    scanf("%d",&iValue);

    Display(iValue);
    return 0;
}