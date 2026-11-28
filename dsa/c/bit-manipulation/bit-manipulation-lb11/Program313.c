#include<stdio.h>
typedef unsigned int UINT;
int main(){
UINT iNo1 = 0;
UINT iMask = 0x00010000;//13th bit check
UINT iAns = 0;

printf("Enter number :\n");
scanf("%d",&iNo1);

iAns = iNo1 & iMask;

if(iAns == iMask){
    printf("3 rd bit is on");
}
else{
    printf("3 rd bit is off");
}

    return 0;
}