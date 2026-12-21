#include <iostream>
using namespace std; //check the 3rd notebook for pseudocode

bool isomorphicString(string s, string t)
{
    int n = s.size();

    for (int i = 0 ; i<n ; i++)
    {
        int a = s[i] + t[i];
        for (int j = i ; j<n ; j++) //maybe addition of the ascii values give me the same value is the principle
        {
            if (!(s[j+1]==s[i]) && t[i]==t[j+1])
            {
                return false;
            }
            if (s[j+1] == s[i] && !(s[j+1] + t[j+1] == a))
            {
                return false;
            }
        }
    }
    return true;
}

int main(){

    cout << isomorphicString("foo", "bar") << "\n"; //the strings shd be wrapped in "", even in input

    return 0;

}