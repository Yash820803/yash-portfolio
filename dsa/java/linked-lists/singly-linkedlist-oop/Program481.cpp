#include <iostream>
using namespace std;

void Display(int arr[],int size){
    for(int i = 0;i<size;i++){
        cout<<arr[i]<<"\n";
    }
}

int main(){
    int brr[]  =  {10,20,30,40,50};
    Display(brr,5);
    return 0;
}