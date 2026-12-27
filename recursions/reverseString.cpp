#include <iostream>
using namespace std;
void reverse(vector<char>& s, int n , int i)
{
    if (i==n/2) return;
    swap(s[n-i-1], s[i]);
    reverse(s,n, i+1);
}
vector<char> reverseString(vector<char>& s)
{
    int n = s.size(); int i = 0;
    reverse(s, n, i);
    return s;
}

int main()
{
    vector<char> s = {'1','2','3'};
    vector<char> a = reverseString(s);
    for (char val: a)
    {
        cout << val << " ";
    }
    cout << endl;
}