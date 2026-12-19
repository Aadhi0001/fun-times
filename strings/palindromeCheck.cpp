#include <iostream>
using namespace std;

bool palindromeCheck (string& s)
{
    int n = s.length();
    int st = 0 , end = n-1; //two pointer approach
    while (st < end)
    {
        if (!(s[st] == s[end])) return false; //returning false as soon as we find any discrepancy
        st++ ; end--;
    }
    return true;
}

int main()
{
    string s = "0";

    cout << palindromeCheck(s) << "\n";

    return 0;
}