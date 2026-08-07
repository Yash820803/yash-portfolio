#include <iostream>
using namespace std;

void Summation(double arr[], int size)
{
    double sum = 0.0;

    for(int i = 0; i < size; i++)
    {
        sum = sum + arr[i];
    }

    cout << sum << "\n";
}

int main()
{
    double brr[] = {10.2, 20.2, 30.2, 40.2, 50.2};

    Summation(brr, 5);

    return 0;
}