#include<stdio.h>
int Summation(int iNO){
    int iSum=0;
   while(iNO>0){
    iSum = iSum + iNO;
    iNO--;
   }
   printf("Summation is :",iSum);
   
}
int main(){
    int iNO =0;
    printf("NUmber of times to print :");
    scanf("%d",&iNO);
    Summation(iNO);
    
    return 0;
}