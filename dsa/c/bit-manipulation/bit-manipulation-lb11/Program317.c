#include<stdio.h>
typedef unsigned int UINT;
int main(){
UINT iNo1 = 0;
UINT iMask = 0x1;
UINT iAns = 0;
UINT iPose  = 0;

printf("Enter number :\n");
scanf("%d",&iNo1);

printf("Enter possition:\n");
scanf("%d",&iPose);

iAns = iMask << (iPose-1);

iAns = iNo1 & iMask;

if(iAns == iMask){
    printf("bit is on");
}
else{
    printf("bit is off");
}

    return 0;
}