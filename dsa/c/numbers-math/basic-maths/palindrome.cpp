#include <iostream>
using namespace std;
 bool f(int n) {
      int rev =0;
      while(n>0){
        int lastnum = n%10;
        rev = rev*10 + lastnum;
        n = n/10;
      }
      cout<<rev;
      if(rev==n){
        cout<<"is a palendrome";
      }
      else{
        cout<<"not a palendrome";
      }
    }
int main(){
int n;
cin>>n;
f(n);
return 0;
}