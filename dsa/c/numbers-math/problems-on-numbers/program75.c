#include<stdio.h>
int main(){
    int iNo = 751;
    int iDigit = 0;
    while(iNo!=0){
        iDigit=iNo%10;
        printf("%d",iDigit);
        iNo--;
    }
    return 0;
}