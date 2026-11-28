#include<stdio.h>
void Display(int iNO){
    int iDigit  = 0;
    if(iNO != 0){
        iDigit = iNO %10;
        iNO = iNO /10;
        Display(iNO);
        printf("%d\n",iDigit);
    }
}
int main()
{
    int iNO = 0;
    int iRet = 0;

    printf("Number : ");
    scanf("%d",&iNO);

    Display(iNO);

    return 0;
}