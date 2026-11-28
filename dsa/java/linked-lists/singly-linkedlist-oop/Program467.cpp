#include <iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
};

class Stack
{
private:
    struct node *first;
    int iCount;

public:
    Stack();
    void Push(int iNo);
    int Pop();
    int Peep();
    void Display();
    int Count();
};

Stack::Stack()
{
    this->first = NULL;
    this->iCount = 0;
}

void Stack::Push(int iNo)
{
    struct node *newn = NULL;

    newn = new node;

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

int Stack::Pop()
{
    int iValue = 0;
    struct node *temp = NULL;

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

int Stack::Peep()
{
    if (first == NULL)
    {
        cout << "Stack is empty\n";
        return -1;
    }

    return first->data;
}

void Stack::Display()
{
    struct node *temp = first;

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

int Stack::Count()
{
    return iCount;
}

int main()
{
    Stack sobj;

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