#include <iostream>
using namespace std;
int main(){
   //we can create one reference to variable
   int no = 11;
   int &x = no;
   //we can create multiple reference for single variable
   int &y = no;
   //we can create reference to reference 
   int &z = y;
   // we can create reference to pointer
   int *p = &no;
   int *(&q)=p;
    return 0;
}