#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
        int yash=0;
     for(int i=1;i<=n;i++){
        int count =0;
      for(int j =2;j<=n;j++){
        if(i%j==0){
          count++;
        }
      }
      if(count==1){
        yash++;
      }
      
    
    }
    cout<<yash;
      
//       if(count==2){
//         cout<<"true";
//       }
//       else{
//         cout<<"false";
//       }
// }
return 0;
}