#include<stdio.h>
#include<stdbool.h>
bool CheckEvenOdd(int iNo){
    int iReminder = 0;
    iReminder = iNo %2;
   if(iReminder==0){
    return true;
   }
   else{
    return false;
   }
  
}
int main(){
    int iValue = 0;
    bool bRet=false;
    int iRemender = 0;
    printf("enter number to check it is even or odd :");
    scanf("%d",&iValue);
    
    bRet=CheckEvenOdd(iValue);
    if(bRet ==true){
          printf("%d is even\n",iValue);
    }
    else{
        printf("%d is odd\n",iValue);
    }
    
    return 0;
}