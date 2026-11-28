#include<stdio.h>
//input:5
//output : 543210

void Display(int iNo){
    int iCnt = 0;
    for(iCnt=-iNo;iCnt<=iNo;iCnt++){//iCnt = iCnt +2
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