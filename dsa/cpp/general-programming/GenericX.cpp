#include<iostream>
using namespace std;
template<class X> //templete header
X Addition(X A ,X B){
    X Ans;
    Ans = A +  B;
    return Ans;
}

int main(){
    cout<<Addition(10,11)<<"\n";
    cout<<Addition(10.5,11.5)<<"\n";
     cout<<Addition(10.34567,11.23456)<<"\n";
    return 0;
}
