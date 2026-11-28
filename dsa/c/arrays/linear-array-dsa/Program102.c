#include<stdio.h>
void callbyValue(int iNo){
    iNo++;
}
int main(){
int iValue =11;
callbyValue(iValue);
printf("value after function call :%d\n",iValue);
return 0;
}