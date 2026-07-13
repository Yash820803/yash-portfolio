#include<stdio.h>
int main(){
int No1 = 0,No2 = 0,Ans = 0;
scanf("%d",&No1);

printf("Enter Secound number :\n");
scanf("%d",No2);

Ans = No1 & No2;
 
printf("Result is%d\n :",Ans);

Ans = No1 | No2;

printf("OR is%d\n :",Ans);

Ans = No1 | No2;

printf("XOR is%d\n :",Ans);
    return 0;
}