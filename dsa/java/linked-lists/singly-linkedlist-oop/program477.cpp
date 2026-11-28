#include <iostream>
using namespace std;
float Maxximum(float No1,float No2){
    float Ans;
    (No1>No2) ? Ans = No1 : Ans =No2;
    return Ans;
}

int main(){
    cout<<Maxximum(21,11)<<"\n";
    

    return 0;
}