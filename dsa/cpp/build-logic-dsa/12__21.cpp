#include <iostream>
using namespace std;
void print2(int n){
for(int i=1;i<=n;i++){
    for(int j =1;j<=i;j++){
        cout<<j;
    }
    
    for(int j=1;j<=2*(n-i);j++){
        cout<<"_";
    }

    for(int j=i;j>=1;j--){
     cout<<j;
    }
   cout<<endl;

}


}
int main(){
    int n;
    cin>>n;
    print2(n);
    return 0;
}