#include <iostream>
using namespace std;
int main(){
 int n;
 cin>>n;
     for(char i='A';i<=('A'-1)+n;i++){
        for(char j='A';j<='A'-1+i;j++){
            cout<<i;
        }
        cout<<endl;
    }
}