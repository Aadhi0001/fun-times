#include <iostream>
using namespace std;

int primeUptoN(int n) 
{
    if (n == 1)
    {
        return 0;
    }
    int prime = 0;
    for (int i = 2 ;i<=n ; i++) // this loop is fro specific number, upto which we can chceck upto root(i)
    {
        int divisors = 0;
        for (int j = 1 ; j*j<=i ; j++ )
        {
            if (i%j == 0)
            {
                divisors++;
            }
        }
        if (divisors == 1)
        {
            prime++;
        }
    }
    return prime;
}

int main(){
    int n;
    cout << "n= ";
    cin >> n;

    cout << "no. of primes " << primeUptoN(n) << "\n";
    return 0;
}