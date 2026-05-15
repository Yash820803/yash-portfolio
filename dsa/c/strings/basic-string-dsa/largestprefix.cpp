#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    string longestcommonprefix(vector<string>& str){
      
      if(str.empty())return "";
      sort(str.begin(),str.end());
      string first = str[0];
      string last = str[str.size()-1];
      int minlength = min(first.size(),last.size());//minlength = 6
      cout<<last;
      string ans = " ";
      for(int i=0;i<minlength;i++){
        if(first[i] != last[i]){
            return ans;
        }
        ans += first[i];
      }
     return ans;
    }
};
int main(){
    Solution sol;
    vector<string> input ={"flower","flow","flight"};
    string result = sol.longestcommonprefix(input);
    cout<<"longest common prefix:"<<result<<endl;
return 0;
} 




