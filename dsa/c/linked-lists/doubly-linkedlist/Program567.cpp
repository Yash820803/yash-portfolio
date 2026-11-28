#include<iostream>
using namespace std;
class Searching{
    private:
        int *Arr;
        int iSize;

    public:
        Searching(int iNO);
        ~Searching();

        void Accept();
        void Display();

        bool LinearSearch(int iNO);
};

Searching :: Searching(int iNO){
    iSize = iNO;
    Arr = new int[iSize];
}
Searching :: ~Searching(){
    delete []Arr;
}

void Searching :: Accept(){
    cout<<"Enter the Elements\n";
    for(int i = 0;i<iSize;i++){
        cin>>Arr[i];
    }
}

void Searching :: Display(){
    cout<<"Elements of the Array are :%d\n";
    for(int i = 0;i<iSize;i++){
        cout<<Arr[i]<<"\n";
    }
}

bool Searching :: LinearSearch(int iNO){
    bool bFlag = false;
    for(int i = 0;i<iSize;i++){
        if(iNO==Arr[i]){
            bFlag = true;
            break;
        }
    }
    return bFlag;
}
int main(){
    Searching sobj(5);
    sobj.Accept();
    sobj.Display();

    if(sobj.LinearSearch(30)==true){
        cout<<"Element is present";
    }
    else{
        cout<<"There is no such element";
    }
    return 0;
}