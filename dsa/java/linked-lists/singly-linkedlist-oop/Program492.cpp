#include <iostream>
using namespace std;
template<class T>
class ArrayX{
public :
   int *arr;
   int size;

    ArrayX(int No);
    ~ArrayX();

    T Accept();
    
};
ArrayX :: ArrayX(int No){
    size = No;
    arr = new int[size];
}
ArrayX :: ~ArrayX(){
    delete []arr;
}
template <class T>
T ArrayX<T>:: Accept(){
    cout<<"Enter the Elements :"<<"\n";
    for(int i = 0 ;i<size;i++){
        cin>>arr[i];
    }
}
template <class T>
void ArrayX<T> :: Display(){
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