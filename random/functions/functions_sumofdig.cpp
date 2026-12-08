#include <iostream>
using namespace std;

void sumofdig(int n) // i decided void as return value, ciz i thought of putting cout in the function
{
    int sum = 0; // so we'll get the counter starting whenever the digits are out at that ppoint itself // without using arrays we can do this
    while (n>0)
    {
        int dig = n%10;
        n /= 10;
        sum += dig;
    }
    cout << sum << "\n";

}

int main(){
    sumofdig(181);
    return 0;

}