float AddTwoNumbers(
                    float No1,   //first input
                    float No2)   //secound input
                    {
  float fAns=0.0f;   //variable to store result
  fAns=No1+No2;      //perform addition
  return fAns;
}
#include<stdio.h>
int main(){
    float fValue1=0.0f;   //to store the first input
    float fValue2=0.0f;   //to store secound input
    float fResult=0.0f;   //to store result output
    printf("enter first number\n");
    scanf("%f",&fValue1);

       printf("enter secound number\n");
    scanf("%f",&fValue2);

    fResult=AddTwoNumbers(fValue1,fValue2);

       printf("Addition is : %f\n",fResult);
    return 0;
}