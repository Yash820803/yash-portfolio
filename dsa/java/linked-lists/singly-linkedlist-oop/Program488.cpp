#include <iostream>
using namespace std;

class ArrayX{
public :
   int *arr;
   int size;

    ArrayX(int No){
        size = No;
        arr = new int[size];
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

    int Summation(){
        int sum = 0;
        cout<<"Elements of the arr are :"<<"\n";
        for(int i = 0 ;i<size;i++){
            sum = sum + arr[i];
        }
        return sum;
    }
};

int main(){
   ArrayX aobj(5);
   aobj.Accept();
   aobj.Display();
   cout<<"sumation is :"<<aobj.Summation()<<"\n";
    return 0;
}