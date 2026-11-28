#include <iostream>
using namespace std;

template<class T>
struct node{
    T data;
    struct node *next;
};

template<class T>
class Stack{
private:
    struct node<T> *first;
    int iCount;

public:
    Stack();
    void Push(T iNo);
    T Pop();
    T Peep();
    void Display();
    int Count();
};

template<class T>
Stack<T>::Stack(){
    this->first = NULL;
    this->iCount = 0;
}

template<class T>
void Stack<T>::Push(T iNo){
    struct node<T> *newn = NULL;

    newn = new node<T>;

    newn->data = iNo;
    newn->next = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    iCount++;
}

template<class T>
T Stack<T>::Pop()
{
    T iValue = 0;
    struct node<T> *temp = NULL;

    if (first == NULL)
    {
        cout << "Stack is empty\n";
        return -1;
    }
    else
    {
        iValue = first->data;

        temp = first;
        first = first->next;

        delete temp;
        iCount--;

        return iValue;
    }
}

template<class T>
T Stack<T>::Peep()
{
    if (first == NULL)
    {
        cout << "Stack is empty\n";
        return -1;
    }

    return first->data;
}

template<class T>
void Stack<T>::Display()
{
    struct node<T> *temp = first;

    if (first == NULL)
    {
        cout << "Stack is empty\n";
        return;
    }

    cout << "\nStack elements are:\n";

    while (temp != NULL)
    {
        cout << "| " << temp->data << " |\n";
        temp = temp->next;
    }
}

template<class T>
int Stack<T>::Count()
{
    return iCount;
}

int main()
{
    Stack<int> sobj;

    sobj.Push(11);
    sobj.Push(21);
    sobj.Push(51);
    sobj.Push(101);

    sobj.Display();

    cout << "\nNumber of elements : " << sobj.Count() << endl;

    cout << "\nTop element : " << sobj.Peep() << endl;

    cout << "\nPopped element : " << sobj.Pop() << endl;

    sobj.Display();

    return 0;
}