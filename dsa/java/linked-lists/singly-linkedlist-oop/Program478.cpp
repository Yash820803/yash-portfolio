#include <iostream>
using namespace std;
template <class T>
T Maxximum(T No1,T No2){
    
    if(No1>No2){
       return No1;
    }
    else{
        return No2;
    }
    
}

int main(){
    cout<<Maxximum(21.5f,11.5f)<<"\n";
    cout<<Maxximum(21.5,11.5)<<"\n";
    cout<<Maxximum(21,11)<<"\n";

    return 0;
}