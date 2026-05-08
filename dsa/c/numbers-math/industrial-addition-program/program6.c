/* Algo
start
   accept first number as no1
   accept secound number as n02
   perform addition of no1 and no2
   display the result
stop
*/

#include<stdio.h>
int main(){
    float i=0.0f, j=0.0f, k=0.0f;  //variable creation with default values
    printf("enter first number\n");
    scanf("%f",&i);

       printf("enter secound number\n");
    scanf("%f",&j);

    k = i+j;

       printf("Addition is : %f\n",k);
    
    return 0;
}