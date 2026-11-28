#include <iostream>
using namespace std;
int main(){
int n1;
cin>>n1;
int n2;
int count1=0;
int count2=0;
cin>>n2;
int gcd=0;
int i=1;
 while(i<=n1){
        if(n1%i==0){
            cout<<i;
        }
        i++;
    }
    cout<<endl;
    int j=1;
  while(j<=n2){
    if(n2%j==0){
      cout<<j;
    }
    j++;
  }
  cout<<endl;
 if(n1 % i == 0 && n2 % i == 0) {
                
                // Update gcd
                gcd = i;
            }
            cout<<gcd;
return 0;
}

