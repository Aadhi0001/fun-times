#include <iostream>
using namespace std;

bool anagramStrings(string &s,string &t)
{
    int n1 = s.size();
    int n2 = t.size();
    
    if (n1 != n2) return false;

    int hash[26] = {0}; //initialising all of the hash array to 0

    for (int i = 0 ; i<n1 ; i++)
    {
        hash[s[i]-'a']++;
        hash[t[i]-'a']--; // so as we know at the end if they are same, now this will substract it
    }
    for (int i = 0 ; i<26 ; i++)
    {
        if (hash[i] != 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    string s = "anagram";
    string t = "nagaram";

    cout << anagramStrings(s, t) << "\n";
}