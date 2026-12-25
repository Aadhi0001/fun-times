#include <iostream>
using namespace std;

long long nFact(int n)
{
    if (n==0)
    {
        return 1; //base case
    }
    return n*nFact(n-1); //always read the recursions from the base case
}

int main(){
    long long n=20; // wrote long long to test its limits dw
    cout << nFact(n)<< endl;
}