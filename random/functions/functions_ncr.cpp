#include <iostream>
using namespace std;

int factorial(int n) //so i thought of writing code in such a way that return type would be of int
{
    int multi = 1; //just like u initialise sum and equal it to zero
    for (int i = 0; i<n ; i++)
    {
        multi *= i+1;
    }
    return multi; //instead of printing , i need now the value to be returned for this purpose
}

int ncr (int n, int r)
{
    int ncr = factorial(n)/(factorial(r)*factorial(n-r)); //see here that factorial, which is some another function called in this function, so this is allowed
    return ncr;
}

int main(){
    int n , r;
    cout << "n? ";
    cin >> n;
    cout << "r? ";
    cin >> r;

    int ncrr = ncr(n, r); //note that the data type and the function name cannot be same, like if u write, int ncr = ncr(n, r), some problems you'll face
    cout << ncrr;
    return 0;
}