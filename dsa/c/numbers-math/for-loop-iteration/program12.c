#include<stdio.h>
#define Age_Invalid -1
int CalculateTicketPrice(int Age){
    //input filtering
    if(Age<0){
        return Age_Invalid;
    }
    if(Age>=0&&Age<=5){
        return 0;
    }
    else if (Age>6&&Age<=18){
     return 500;
    }
    else if (Age>=19&&Age<=50)
    {
        return 900;
    }
    else{
        return 400;
    }
    
}
int main(){
   
    int iValue = 0;
    int iRet =0;
    printf("enrer age to calculate ticket price :");
    scanf("%d",&iValue);
    iRet = CalculateTicketPrice(iValue);
    if(iRet == Age_Invalid){
        printf("please enter possitive age\n");
    }
    else{
        printf("Ticket price for age %d is %d\n", iValue, iRet);
    }
    return 0;
}