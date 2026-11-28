#include <iostream>
using namespace std;
void pattern21(int n){
 for(int i=1;i<=2*n-1;i++){
    for(int j=1;j<=2*n-1;j++){
        if(i==1 || i==2*n-1 || j==1||j==2*n-1){
            cout<<n;
            }
        }
        cout<<endl;
    }
   }

int main(){
    int n;
    cin>>n;
    pattern21(n);
    return 0;
}