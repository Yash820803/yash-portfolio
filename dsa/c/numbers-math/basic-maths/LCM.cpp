#include <iostream>
using namespace std;
int main(){
    int n1;
    cin>>n1;
    int n2;
    cin>>n2;
          int count;
     int i =1;
     int n = max(n1,n2);
     while(1){
       int maxnum = i * n;
     if(maxnum%n1==0 && maxnum%n2==0){
        count = maxnum;
        break;
     }
     i++;
     } 
    return 0;
}
 