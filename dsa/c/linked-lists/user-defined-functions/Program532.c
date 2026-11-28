#include<stdio.h>
void Display(int iNO){
    int iDigit  = 0;
    if(iNO != 0){
        iDigit = iNO %10;
        printf("%d\n",iDigit);
        iNO = iNO /10;
        Display(iNO);   //tail recursion.
    }
    else if (iNO ==0){
        return;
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