#include<iostream>
using namespace std;
#pragma pack(1)
struct node{
    int data;
    struct node *next;
    struct node *prec;
    
};
typedef struct node NODE;
typedef struct node* PNODE;
#pragma pack(1)
class DoublyCL{
    private:
    PNODE first;
    PNODE last;
    int iCount;

    public:
           
    DoublyCL();

    void Display();
    int Count();

    void InsertFirst(int iNo);
     void InsertLast(int iNo);
      void InsertAtPoss(int iNo,int iPoss);

      void DeleteFirst();
      void DeleteLast();
      void DeleteAtPoss(int Poss);

};
 DoublyCL :: DoublyCL(){
    cout<<"Inside Counstructor";
 }

    void DoublyCL ::Display(){

    }
    int DoublyCL ::Count(){
        return 0;
    }

    void DoublyCL ::InsertFirst(int iNo){

    }
    void DoublyCL ::InsertLast(int iNo){

    }
    void DoublyCL ::InsertAtPoss(int iNo,int iPoss){

    }

    void DoublyCL ::DeleteFirst(){

    }
    void DoublyCL ::DeleteLast(){

    }
    void DoublyCL ::DeleteAtPoss(int Poss){

    }

int main(){
    DoublyCL dobj;
    
    return 0;
}