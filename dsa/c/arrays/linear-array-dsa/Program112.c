#include<stdio.h>
void Display(int Arr[]){

for(int i = 0;i<8;i++){

printf("%d\n",Arr[i]);
}

}
int main(){
    int Brr[8] = {10,20,30,40,50,60,70,80,90};
    
    Display(Brr);
    return 0;
}