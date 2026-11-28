#include<iostream>
using namespace std;
class Searching{
    private:
        int *Arr;
        int iSize;

    public:
        Searching(int iNO);
        ~Searching();

};

Searching :: Searching(int iNO){
    iSize = iNO;
    Arr = new int[iSize];
}
Searching :: ~Searching(){
    delete []Arr;
}
int main(){
    Searching sobj(5);
    return 0;
}