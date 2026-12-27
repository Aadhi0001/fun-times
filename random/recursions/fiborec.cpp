#include <iostream>
using namespace std;

int fibo (int n)
{//if u have two base cases, mention both of them
    if (n==0)
    {
        return 0; // so when fibo(0) is called, this will get returned, and going pasit it stops as this is one of the base case
    }
    if (n==1)
    {
        return 1; //another one of the base case
    }
    return fibo(n-1) + fibo(n-2);
}

int main()
{
    cout << fibo(3) << endl;
}