#include <iostream>
using namespace std;

class hello
{
public:
     void fun();
     void gun();
};

class Demo
{
public:
     int i;

private:
     int j;

protected:
     int k;

public:
     Demo()
     {
          i = 11;
          j = 21;
          k = 51;
     }

     friend class hello;

};

void hello :: fun()
{
     Demo dobj;

     cout << dobj.i << endl;
     cout << dobj.j << endl; 
     cout << dobj.k << endl; 
}
void hello :: gun()
{
     Demo dobj;

     cout << dobj.i << endl;
     cout << dobj.j << endl; 
     cout << dobj.k << endl; 
}

int main()
{
     hello hobj;

     hobj.fun();
     hobj.gun();
     
     return 0;
}