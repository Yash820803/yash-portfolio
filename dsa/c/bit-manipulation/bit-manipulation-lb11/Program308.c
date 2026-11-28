#include<stdio.h>
int main(){
int iNo1 = 0;
int iMask = 4;
int iAns = 0;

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