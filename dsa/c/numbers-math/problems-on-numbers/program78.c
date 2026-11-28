#include<stdio.h>
int DisplayDigit(int iNo){
    int count = 0;
    int k = 0;
    while(iNo >0){
        iNo= iNo%10;
        printf("%d",iNo);
        iNo=iNo/10;
        count++;
    }
    printf("%d\n",count);
    }
int main(){
    int iValue = 0;
    printf("Enter number\n");
    scanf("%d",&iValue);
    DisplayDigit(iValue);
    return 0;
}