#include<stdio.h>
int Sumation(int Arr[],int Size){//(address off brr,4)
  int sum =0;
  for(int i =0;i<Size;i++){
  sum = sum + Arr[i];
  }
  return sum;
}


int main(){
    int iLength = 4;
    int Brr[iLength] ;
    printf("enter the elements");
    int ten = 0;
    for(int i =0;i<iLength;i++){
        scanf("%d\n",&Brr[i]);
    }
 int iRet = 0;
   iRet = Sumation(Brr,iLength);//(call by address,call by value)
printf("\nAddition of all elements:%d\n",iRet);
    return 0;
}