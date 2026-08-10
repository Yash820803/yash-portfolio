#include<stdio.h>
unsigned long int Factorial(int iNO){
    unsigned long int iMult = 1;
    while (iNO>0){
        iMult = iMult * iNO;
        iNO--;
        Factorial(iNO);
    }
    
    return iMult;
   
}
int main(){
    int iNO =0;
    printf("NUmber of times to print :");
    scanf("%d",&iNO);
     unsigned long int iRet = Factorial(iNO);
    printf("Summation is %d :",iRet);
    return 0;
}