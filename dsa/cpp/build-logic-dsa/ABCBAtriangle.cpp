#include <iostream>
using namespace std;
void print1(int n){
for(int i=0;i<n;i++){
    for(int j=0;j<=2*n-i;j++){
   cout<<" ";
  }


 char ch='A';
  int breakpoint=(2*i+1)/2;
   for(int j=0;j<2*i+1;j++){
    cout<<ch;
    if(j<=breakpoint)ch++;
    else ch--;

   }
   cout<<endl;
}
}
void print2(int n){
    for(int i=0;i<n;i++){
        for(char ch = 'E'-i;ch<='E';ch++){
            cout<<ch;
        }
        cout<<endl;
    }
}
void print3(int n){
    for(int i=0;i<n;i++){
        //star
        for(int j=0;j<n-i;j++){
            cout<<"*";
        }
        //space
        for(int j=1;j<=2*i;j++){
            cout<<" ";
        }

        //star
        for(int j=0;j<n-i;j++){
            cout<<"*";
        }
       cout<<endl;
    }
 for(int i=1;i<=n;i++){
        //star
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        //space
        for(int j=1;j<=2*n-2*i;j++){
            cout<<" ";
        }

        //star
        for(int j=0;j<i;j++){
            cout<<"*";
        }
       cout<<endl;
    }











}
void print4(int n){
    int space = 2*n-2;
    for(int i=1;i<=2*n-1;i++){
        int stars = i;
        if(i>n) stars = 2*n-i;
        for(int j=1;j<=stars;j++){
            cout<<"*";
        }
        //space
        for(int j=1;j<=space;j++){
            cout<<" ";
        }
         if(i<n) space -=2;
        else  space +=2;
        //stars
        for(int j=1;j<=stars;j++){
            cout<<"*";
        }

        cout<<endl;

    }
}
void print5(int n){
    for(int i =0;i<n;i++){
        for(int j =0;j<n;j++){
            if(i==0 || j==0 ||i==n-1 ||j==n-1){
                cout<<"*";
            }
            else cout<<" ";
            
        }
         cout<<endl;
    }
}

int main(){
    int n;
    cin>>n;
    print3(n);
    return 0;
}