#include<iostream>
using namespace std;
struct node
{
    int data;
    struct node *next;
};
  typedef struct node NODE;
  typedef struct node* PNODE;
  typedef struct node** PPNODE;
class SinglyCL{
    private:
      PNODE first;
      PNODE last;
      int iCount;
    public:
       SinglyCL();
       void Display();
       int Count();

       void InsertFirst();
       void InsertLast();
       void InsertAtPoss();

       void DeleteFirst();
       void DeleteLast();
       void DeleteAtPoss();
};

SinglyCL :: SinglyCL(){
    cout<<"Inside cons\n";
    this->first = NULL;
    this->last=NULL;
    this->iCount=0;
}

void SinglyCL :: Display(){

}
int SinglyCL ::Count(){
 return iCount;
}

void SinglyCL ::InsertFirst(){

}
void SinglyCL ::InsertLast(){

}
void SinglyCL ::InsertAtPoss(){

}

void SinglyCL ::DeleteFirst(){

}
void SinglyCL ::DeleteLast(){

}
void SinglyCL ::DeleteAtPoss(){

}


int main(){
    SinglyCL sobj;
    return 0;
}