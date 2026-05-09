#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int lastnum;
    int dup=n;
 while(n>0){
    lastnum=n%10;
    cout<<lastnum;
    n=n/10;
 }
}
// if(dup==n)
//     return 0;
// }