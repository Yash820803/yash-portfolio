
#include<iostream>
using namespace std;
void print1(int n){
   for(int i = 1 ; i<=n ;i++){
    //for space
    for(int j = 1 ; j<=n-i ; j++){
        cout<<"-";
    }
    char ch ='A';
    for(int j =1;j<=i+i-1;j++){
     cout<<ch;
     if(j<i) ch++;
     else ch--;
    }
    cout<<endl;
   }
}
int main(){
    int n;
    cin>>n;
    print1(n);
    return 0;
}