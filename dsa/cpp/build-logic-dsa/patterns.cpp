#include<bits/stdc++.h>
using namespace std;
void print1(int n){
    for(int i=0;i<=n;i++){
        for(int j=0;j<=n;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
void print2(int n){
for(int i=0;i<=n;i++){
 for(int j=0;j<i;j++){
    cout<<"*";
 }
 cout<<endl;
}
}
void print3(int n){
    for(int i=1;i<=n;i++){
        for(int i=1;n>=i;i++){
        cout<<"*";
        }
        cout<<endl;
    }
}
void print4(int n){
    for(int i =1;i<=n;i++){
        for(int j=0;j<n-i-1;j++){
         cout<<"*";
        }
    cout<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    
     print4(n);
}