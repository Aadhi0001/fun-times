#include <iostream>
using namespace std;

bool isPrime(int n)
{
    if (n == 1)
    {
        return false;
    }
    int divisors = 0; //divisors counter
    for (int i = 1; i*i <= n ; i++)
    {
        if (n%i == 0)
        {
            divisors++;
        }
    }
    if (divisors == 1)
    {
        return true;
    }
    else 
    {
        return false;
    } //for a bool it must return true and false, you can't just write true and leave it
}

int main()
{
    int n;
    cout << "n= ";
    cin >> n;

    cout << isPrime(n) << "\n";
}