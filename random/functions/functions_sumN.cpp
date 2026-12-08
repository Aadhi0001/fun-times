#include <iostream>
using namespace std;

void sumN(int n) //we initialised the n here itself, so dw anymore
{
    int sum = 0; //this shouldn't be given as input as that's unnecessary, we can declare it to be 0 here
    for (int i = 0; i<n ;i++)
    {
        sum += i+1;
    }
    cout << sum << "\n";
}

int main(){
    int n;
    cout << "n? ";
    cin >> n;

    sumN(n);
    return 0;
}