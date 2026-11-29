#include<iostream>
using namespace std;
template<class T>
class Arithematic{
public:
    T No1;
    T No2;
   Arithematic(T A,T B){
   this->No1=A;
   this->No2=B;
   }
   T Addition(){
    T Ans;
    Ans = No1 + No2;
    return Ans;
   }
    T Substraction(){
    T Ans;
    Ans = No1 - No2;
    return Ans;
   }
};
int main(){
   Arithematic <int>Aobj1(11,10); 
   cout<<Aobj1.Addition()<<"\n";
   cout<<Aobj1.Substraction()<<"\n";

     Arithematic <double>Aobj2(11.1234,10.4567); 
   cout<<Aobj2.Addition()<<"\n";
   cout<<Aobj2.Substraction()<<"\n";
    return 0;
}
