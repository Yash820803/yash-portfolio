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
};

int main(){
   ArrayX aobj(5);
   
    return 0;
}