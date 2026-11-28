#include<stdio.h>
//input:5
//output : 012345

void Display(int iNo){
    int iCnt = 0;
    for(iCnt=0;iCnt<=iNo;iCnt++){
       printf("%d\t",iCnt);//t is for 4 spaces

    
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