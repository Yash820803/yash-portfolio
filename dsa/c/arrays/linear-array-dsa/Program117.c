#include<stdio.h>
void Display(int Arr[],int Size){//(address off brr,4)

for(int i = 0;i<Size;i++){

printf("%d\n",Arr[i]);
}

}
int main(){
    int iLength = 4;
    int Brr[iLength] ;
    printf("enter the elements");
    int ten = 0;
    for(int i =0;i<iLength;i++){
        scanf("%d\n",&Brr[i]);
    }
 
    Display(Brr,iLength);//(call by address,call by value)
    return 0;
}