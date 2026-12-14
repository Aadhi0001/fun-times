#include <iostream>
using namespace std;

bool isPerfect(int n) 
{
    int sum = 0; //covers the edge case of 1, as constraints are 1 <= n<= 5000, no neeed to analyse edge case 0
    for (int i = 1 ; i< n ; i++) 
    {
        if (n%i == 0)
        {
            sum += i;
        }
    } //bool is the intended output, so arrange the output accordingly
    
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

    cout << "sum = " << isPerfect(n) << "\n" ;
    return 0;
}