#include <iostream>
using namespace std;
int Maxximum(int No1,int No2){
    int Ans;
    if(No1>No2){
       return No1;
    }
    else{
        return No2;
    }
    
}

int main(){
    cout<<Maxximum(21,11)<<"\n";
    return 0;
}