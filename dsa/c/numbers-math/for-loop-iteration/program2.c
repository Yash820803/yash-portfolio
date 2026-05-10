#include<stdio.h>
int CheckEvenOdd(int iNo){
    int iReminder = 0;
    iReminder = iNo %2;
   return iReminder;
  
}
int main(){
    int iValue = 0;
    int iRet=0;
    int iRemender = 0;
    printf("enter number of");
    scanf("%d",&iValue);
    
    iRet=CheckEvenOdd(iValue);
    if(iRet ==0){
          printf("number is even\n");
    }
    else{
        printf("number is odd\n");
    }
    
    return 0;
}