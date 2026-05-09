#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int j=0;
    for(int i = 1;i<=n;i++){
        if(i<n){
        if(n%i==0){
        j = j+i;
        }
        }
    }
     if(n==j){
        cout<<"true";
     }
     else{
        cout<<"false";
     }
    return 0;
}