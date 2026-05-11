#include <iostream>
#include <map>
using namespace std;
int main(){
    int arr[] = {1,2,1,2,2,2};
    int n = 3;
    map<int,int> freq;
    for(int i = 0;i<n;i++){
        freq[arr[i]]++;
    }
    for(auto it : freq){
        cout<< it.first<<"occur"<<it.second<<"times"<<endl;
    }
    return 0;
}