#include<stdio.h>
void CheckEvenOdd(int iNo){
    int iReminder = 0;
    iReminder = iNo %2;
  if(iReminder ==0){
    printf("number is enven\n");
    }
    else{
        printf("number is odd\n");
    }
}
int main(){
    int iValue = 0;
    int iRemender = 0;
    printf("enter number of");
    scanf("%d",&iValue);
    
    CheckEvenOdd(iValue);

    return 0;
}