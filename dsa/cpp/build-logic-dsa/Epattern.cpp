#include <iostream>
using namespace std;
        void pattern18(int n) {
     for (int i=0;i<=n;i++){
        char ch ='D';       
      for(int j=1;j<=i;j++){
         if(j==1) ch='A'+n-i-1;
         ch++;
          cout<<ch<<" ";
        }
      cout<<endl;
     }
    }
int main(){
    int n;
    cin>>n;
    pattern18(n);
    return 0;
}