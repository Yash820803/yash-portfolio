#include <iostream>
using namespace std;
int main(){
      int n = 5;
    int arr[] = {5, 4, 3, 2, 1};
     int ans[n];
        for (int i = n-1; i >= 0; i--) {
            ans[n-i-1] = arr[i];
        }
        for(int j = 0;j<n;j++){
            cout<<ans[j]<<" ";
        }
    return 0;
}