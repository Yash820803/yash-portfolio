#include<stdio.h>
void Display(int Arr[]){

for(int i = 0;i<8;i++){

printf("%d\n",Arr[i]);
}

}
int main(){
    int Brr[4] = {10,20,30,40};
    
    Display(Brr);
    return 0;
}