#include <iostream>
using namespace std;

void Display(double arr[],int size){
    for(int i = 0;i<size;i++){
        cout<<arr[i]<<"\n";
    }
}

int main(){
    double brr[]  =  {10.2,20.2,30.2,40.2,50.2};
    Display(brr,5);
    return 0;
}