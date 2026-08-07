#include <iostream>
using namespace std;

template <class T>
void Display(T arr[], int size)
{
    for(int i = 0; i < size; i++)
    {
        cout << arr[i] << "\n";
    }
}

template <class T>
T Summation(T arr[], int size)
{
    T sum = 0;

    for(int i = 0; i < size; i++)
    {
        sum = sum + arr[i];
    }

    return sum;
}

int main()
{
    double brr[] = {10.2, 20.2, 30.2, 40.2, 50.2};
    int Crr[] = {10, 20, 30, 40, 50};

    cout << Summation(brr, 5) << "\n";
    cout << Summation(Crr, 5) << "\n";

    return 0;
}