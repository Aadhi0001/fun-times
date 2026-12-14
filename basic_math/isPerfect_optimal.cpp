#include <iostream>
using namespace std;

bool isPerfect(int n) 
{
    if (n == 1)
    {
        return false;
    }
    int sum = 1; //thhere shdn't be 1 in the loop, cuz it'll add the number itself into sum as well
    for (int i = 2 ; i*i <= n ; i++) 
    {
        if (n%i == 0)
        {
            sum += i; 
            if (i != n/i) //the if statement here covers the edge case of a perfect square
            {
                sum += (n/i);
            }
        }
    }    
    if (sum == n)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int n;
    cout << "n = ";
    cin >> n;

    cout << isPerfect(n) << "\n" ;
    return 0;
}