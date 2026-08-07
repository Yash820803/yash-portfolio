#include <iostream>
using namespace std;
template <class T>
class ArrayX{
public :
   T *arr;
   int size;

    ArrayX(int No){
        size = No;
        arr = new T[size];
    }
    ~ArrayX(){
        delete []arr;
    }

    void Accept(){
        cout<<"Enter the Elements :"<<"\n";
        for(int i = 0 ;i<size;i++){
            cin>>arr[i];
        }
    }
     void Display(){
        cout<<"Elements of the arr are :"<<"\n";
        for(int i = 0 ;i<size;i++){
            cout<<arr[i];
        }
    }

    T Summation(){
        T sum = 0;
        cout<<"Elements of the arr are :"<<"\n";
        for(int i = 0 ;i<size;i++){
            sum = sum + arr[i];
        }
        return sum;
    }
};

int main(){
   ArrayX <float>aobj(5);
   aobj.Accept();
   aobj.Display();
   cout<<"sumation is :"<<aobj.Summation()<<"\n";
    return 0;
}