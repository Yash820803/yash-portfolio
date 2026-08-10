#include<stdio.h>
int Summation(int iNO){
    int iDigit  = 0;
    static int iSum = 0;
    if(iNO != 0){
        iDigit = iNO %10;
        iSum = iSum +iDigit;
        
        Summation(iNO/10);
        printf("%d\n",iDigit);
    }
    return iSum;
}
int main()
{
    int iNO = 0;
    int iRet = 0;

    printf("Number : ");
    scanf("%d",&iNO);

    int iRet = Summation(iNO);
    printf("Summation is : %d",iRet);
    return 0;
}