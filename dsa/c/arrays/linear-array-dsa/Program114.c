#include<stdio.h>
void Display(int Arr[],int Size){//(address off brr,4)

for(int i = 0;i<Size;i++){

printf("%d\n",Arr[i]);
}

}
int main(){
    int Brr[4] = {10,20,30,40};
    
    Display(Brr,4);//(call by address,call by value)
    return 0;
}