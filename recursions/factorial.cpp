#include <iostream>
using namespace std;

long long int factorial(int n)
{
    if (n==0) return 1;// u need to write n== 0 here, as what if the input was 0
    return n*factorial(n-1);
}

int main()
{
    cout << factorial(0) << endl;
}