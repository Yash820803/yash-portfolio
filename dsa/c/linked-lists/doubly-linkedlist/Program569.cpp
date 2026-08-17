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
        bool BidirectionalSearch(int iNO);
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

bool Searching :: BidirectionalSearch(int iNO){
    bool bFlag = false;
    int iStart = 0;
    int iEnd = 0;
    iStart = 0;
    iEnd = iSize-1;
    while(iStart<=iNO){  //wrong condition
        if(Arr[iStart]==iNO || Arr[iEnd]==iNO){
            bFlag = true;
            break;
        }
        iStart++;
        iEnd--;
    }

    return bFlag;

}
int main(){
    Searching sobj(5);
    sobj.Accept();
    sobj.Display();

    if(sobj.LinearSearch(30)==true){
        cout<<"Element is present"<<"\n";
    }
    else{
        cout<<"There is no such element"<<"\n";
    }

    if(sobj.BidirectionalSearch(30)==true){
        cout<<"Element is present"<<"\n";
    }
    else{
        cout<<"There is no such element"<<"\n";
    }
    return 0;
}