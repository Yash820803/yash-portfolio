#include<stdio.h>
void Display(int Arr[],int Size){//(address off brr,4)

for(int i = 0;i<Size;i++){

printf("%d\n",Arr[i]);
}

}
int main(){
    int iLength = 4;
    int Brr[iLength] ;
    Brr[0]=10;
    Brr[1]=20;
    Brr[2]=30;
    Brr[3]=40;



    
    Display(Brr,iLength);//(call by address,call by value)
    return 0;
}