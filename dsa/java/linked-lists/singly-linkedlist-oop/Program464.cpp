#include<iostream>
using namespace std;
struct node{
    int data;
    struct node *next;
}

class stack{
    private:
        struct node *first;
        int iCount;

    public:
    stack();
    void push(int iNO);
    int pop();
    int peep();
    void Display();
    void Count();    
}

stack :: stack(){
this->first = NULL;
this->iCount = 0;
}

void stack :: push(int iNo){
    struct node *newn = NULL;
    newn = new struct node();
}

int stack :: pop(){
    int iValue = 0;
    struct node *temp = NULL;
    if(first == NULL){
        cout<<"stack is empty\n";
        return -1;
    }
    else{
      iValue = first->data;
      temp = first;
      first = first -> next;
      delete(temp);
      iCount--;
      return iValue;
    }

}
int stack :: peep(){
     int iValue = 0;
     if(first == NULL){
        cout<<"stack is empty\n";
        return -1;
    }
    else{
      iValue = first->data;
      return iValue;
    }
}
void stack :: Display(){
    struct node *temp = NULL;
    temp(temp != NULL){
        cout<<"| "<<temp->data<<" |\n";
        temp = temp->next;
    }
}
int stack :: Count(){
    return iCount
}
int main(){
    sobj.push(11)
    sobj.Display;
    return 0;

}