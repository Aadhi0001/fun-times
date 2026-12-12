#include <iostream>
using namespace std;

int factorial(int n) 
{
    int factorial = 1; //covers the edge case of 0
    for (int i = 1; i<=n ; i++)
    {
        factorial *= i;
    }
    return factorial;
}

int main()
{
    int num;
    cout << "num = ";
    cin >> num;

    cout << factorial(num) << "\n";
    return 0;
}