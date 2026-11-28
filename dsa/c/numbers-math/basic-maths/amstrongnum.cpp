#include<iostream>
using namespace std;
int main(){
    int no =123;
    int t1=no;
    int length=0;
    while(t1!=0)
    {
        t1=t1/10;
        length++;
    }
    int t2=no;
    int ans=0;
    while(t2!=0)
    {
        int rem=t2%10;
        int mul=1;
        for(int i=1;i<=length;i++)
        {
            mul=mul*rem;
        }
        ans= ans+mul;
        t2=t2/10;
    }
    if(no==ans)
    {
        cout<<"true";
    }
    else
    cout<<"false";

   
 return 0;
}