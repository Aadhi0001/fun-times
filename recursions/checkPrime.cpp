#include <iostream>
#include <cmath>
using namespace std;

bool checkHelper(int num, int n)
{
    if (num<=1) return false; 
    if (n*n > num) return true; //do u get it why base case is written at top, bcz it always starts at top
    if (num%n==0) return false;
    return checkHelper(num, n+1); //beauty of this recursive function in these bools are it is returned at the end only once, and it all just passes down to to the top, isnt it amazing
}

bool checkPrime(int num)
{
    return checkHelper(num, 2);
}

int main()
{
    cout << checkPrime(4) << endl;
}