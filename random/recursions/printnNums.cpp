#include <iostream>
using namespace std;

void printnNums(int n)
{
    //base case
    if (n== 0)
    {
        return;
    }
    cout << n << endl;
    printnNums(n-1);
}

int main()
{
    int n = 5;

    printnNums(n);
}