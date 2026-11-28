#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int count =0;
      while(n>0){
      int lastnum = n%10;
      if(lastnum>count){
        count = lastnum;
      }
      n = n/10;
    }
    cout<<count;
    return 0;
}