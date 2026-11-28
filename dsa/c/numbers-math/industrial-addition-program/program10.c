///////////////////////////////////////////////////////////////////////
///
///  function name:  AddTwoNumbers
///  input:          float,float 
///  output:         float
///  descreption:    perform addition of two floats
///  date:           08/05/2026
///  author:         yash mahesh Bhondave
///
//////////////////////////////////////////////////////////////////////
#include<stdio.h>   //include header files
float AddTwoNumbers(
                    float No1,   //first input
                    float No2)   //secound input
                    {
  float fAns=0.0f;   //variable to store result
  fAns=No1+No2;      //perform addition
  return fAns;
}

///////////////////////////////////////////////////////////////////// 
/// 
///    Application to perform addition of two float numbers
///
////////////////////////////////////////////////////////////////////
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
//////////////////////////////////////////////////////////////////////
///     Input : 10.0,11.0
///     output : 12.0
///
//////////////////////////////////////////////////////////////////////