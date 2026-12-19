#include <iostream>
using namespace std;

string removeOccurrences(string s, string part) {// yeah we can take strings as input and output as well
        int n = part.length();
        string a;
        string b;
        int start = 0, end = n-1;
        while(end < s.length())
        {
            int j = 0;
            for (int i = 0 ; i<n ; i++)
            {
                a[start+i+j] = s[start+i];
            }
            if (!(a == part))//yeah we can compare strings this way not addresses
            {
                b += a[start+j];
            }
            start++ ; end++; j++;
        }
        return a;
}

int main()
{
    string s = "daabcbaabcbc"; string part = "abc";

    cout << removeOccurrences(s, part) << endl;

    return 0;
}