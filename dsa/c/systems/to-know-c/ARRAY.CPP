#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
   int reversenum=0;
while(n>0)
{
int digit=n % 10;
n=n/10;
reversenum= (reversenum*10)+digit;
}
cout<<reversenum;

    return 0;
}