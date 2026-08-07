#include <iostream>
using namespace std;

template <class T>
T Maximum(T No1, T No2, T No3)
{
    T Max = No1;

    if(No2 > Max)
    {
        Max = No2;
    }

    if(No3 > Max)
    {
        Max = No3;
    }

    return Max;
}

int main()
{
    cout << Maximum(21.5f, 11.5f, 52.5f) << "\n";
    cout << Maximum(10, 20, 30) << "\n";

    return 0;
}