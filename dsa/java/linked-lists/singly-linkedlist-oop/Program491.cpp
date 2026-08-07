#include <iostream>
using namespace std;

class ArrayX{
public :
   int *arr;
   int size;

    ArrayX(int No);
    ~ArrayX();

    void Accept();
    
};
ArrayX :: ArrayX(int No){
    size = No;
    arr = new int[size];
}
ArrayX :: ~ArrayX(){
    delete []arr;
}

void ArrayX :: Accept(){
    cout<<"Enter the Elements :"<<"\n";
    for(int i = 0 ;i<size;i++){
        cin>>arr[i];
    }
}
ArrayX :: void Display(){
    cout<<"Elements of the arr are :"<<"\n";
    for(int i = 0 ;i<size;i++){
        cout<<arr[i];
    }
}
int main(){
   ArrayX aobj(5);
   aobj.Accept();
   aobj.Display();
    return 0;
}