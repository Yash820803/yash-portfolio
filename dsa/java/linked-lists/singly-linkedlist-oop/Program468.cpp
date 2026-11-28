#include <iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
};

class Queue
{
private:
    struct node *first;
    int iCount;

public:
    Queue();
    void Enqueue(int iNo); // Insert at last
    int Dequeue();         // Delete from first
    void Display();
    int Count();
};

Queue::Queue()
{
    first = NULL;
    iCount = 0;
}

void Queue::Enqueue(int iNo)
{
    struct node *newn = new node;
    struct node *temp = NULL;

    newn->data = iNo;
    newn->next = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }

    iCount++;
}

int Queue::Dequeue()
{
    int iValue = 0;
    struct node *temp = NULL;

    if (first == NULL)
    {
        cout << "Queue is empty\n";
        return -1;
    }

    iValue = first->data;

    temp = first;
    first = first->next;

    delete temp;
    iCount--;

    return iValue;
}

void Queue::Display()
{
    struct node *temp = first;

    if (first == NULL)
    {
        cout << "Queue is empty\n";
        return;
    }

    cout << "\nQueue elements are:\n";

    while (temp != NULL)
    {
        cout << "| " << temp->data << " | -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

int Queue::Count()
{
    return iCount;
}

int main()
{
    Queue sobj;

    sobj.Enqueue(11);
    sobj.Enqueue(21);
    sobj.Enqueue(51);
    sobj.Enqueue(101);

    sobj.Display();

    cout << "\nNumber of elements : " << sobj.Count() << endl;

    cout << "\nRemoved element : " << sobj.Dequeue() << endl;

    sobj.Display();

    cout << "\nNumber of elements : " << sobj.Count() << endl;

    return 0;
}