#include<stdio.h>
int Summation(int iNO){
    static int iSum =0;
    static int i =1;
    if(iNO!=0)
    {
        iSum = iSum + i;
        iNO--;
        Summation(iNO);
    }
    return iNO;
    
   
}
int main(){
    int iNO =0;
    printf("NUmber of times to print :");
    scanf("%d",&iNO);
    int iRet = Summation(iNO);
    printf("Summation is :",iRet);
    return 0;
}