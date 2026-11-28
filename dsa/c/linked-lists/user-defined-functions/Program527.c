#include<stdio.h>
int Summation(int iNO){
    
        if(iNO==0){
            return iNO;
        }
        
    return iNO + Summation(iNO-1);
    
   
}
int main()
{
    int iNO = 0;
    int iRet = 0;

    printf("Number : ");
    scanf("%d",&iNO);

    iRet = Summation(iNO);

    printf("Summation is : %d", iRet);

    return 0;
}