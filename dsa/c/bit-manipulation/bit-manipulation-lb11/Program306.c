#include<stdio.h>
int main(){
int iNo1 = 0,iCount = 0,iDigit = 0;


printf("Enter number :\n");
scanf("%d",&iNo1);

while(iNo1!=0){
    iDigit = iNo1%2;
    if(iDigit ==1){
        iCount++;
    }
    iNo1 = iNo1/2;
}

 printf("Enter 1's in binary are %d\n: ",iCount);

    return 0;
}