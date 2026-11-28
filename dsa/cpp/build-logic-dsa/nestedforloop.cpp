#include <iostream>
using namespace std;
void print1(int n){
for(int i=0;i<=2*n-1;i++){
    for(int j=0;j<=i;j++){
        cout<<"*";
    }
    if(i>n)i=2*n-i;
    cout<<endl;
}
}
int main(){
    int n;
    cin>>n;
    print1(n);
    return 0;
}
