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
    int Ans;
    T = No1 + No2;
    return Ans;
   }
    T Substraction(){
    T Ans;
    Ans = No1 - No2;
    return Ans;
   }
};
int main(){
   Arithematic Aobj(11,10); //templet error
   cout<<Aobj.Addition()<<"\n";
   cout<<Aobj.Substraction()<<"\n";
    return 0;
}