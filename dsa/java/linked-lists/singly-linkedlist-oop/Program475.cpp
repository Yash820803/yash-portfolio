#include <iostream>
using namespace std;
float Maxximum(float No1,float No2){
    
    if(No1>No2){
       return No1;
    }
    else{
        return No2;
    }
    
}

int main(){
    cout<<Maxximum(21.5f,11.5f)<<"\n";

    return 0;
}