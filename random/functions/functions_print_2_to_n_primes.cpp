#include <iostream>
using namespace std;

void twoto_n_prime(int n)
{
    for (int i = 1 ; i<=n; i++)
    {
        int divisors = 0; //so in these kind of cases u do the two for loops, so each number is getting divided by 1 to itself, so now we can see if its prime or not with a divisor counter
        for (int j = 1 ; j<= i ; j++)
        {
            if (i%j == 0)
            {
                divisors++;
            }
        }
        if (divisors <= 2 && i>1)
        {
            cout << i << " ";
        }  
    }
    
}

int main(){
    int n;
    cout << "n? ";
    cin >> n;

    twoto_n_prime(n);

    return 0;
}