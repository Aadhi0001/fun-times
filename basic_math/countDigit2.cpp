#include <iostream>
#include <cmath>
using namespace std;

int countDigit (int n)
{
        if (n==0)
        {
            return 1;
        }

        return log10(n)+1;
}
int main(){
    int n;
    cout << "n? ";
    cin >> n;

    int count = countDigit(n); // yeah equal to an int data type var, cuz the function is returning an int
    cout << count << "\n";
    return 0;
}