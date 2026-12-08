#include <iostream>
using namespace std;

void nthfibo(int n)
{
     int prev2 = 0;
     int prev1 = 1;
     int curr;

     if (n == 1) { cout << 0; return; }
else if (n == 2) { cout << 1; return; }
else if (n>2)
{
     for (int i = 2; i<n ; i++)
     {
        curr = prev2 + prev1;
        prev2 = prev1;
        prev1 = curr;
     }
     cout << curr; }
}

int main(){
    int n;
    cout << "n? ";
    cin >> n;

    nthfibo(n);

    return 0;
}