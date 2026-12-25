#include <iostream>
using namespace std;

vector<char> frequencySort(string& s)
{
    int hash[26] = {0};
    int n = s.size();

    for (int i = 0 ; i<n ; i++)
    {
        hash[s[i]]++;
    }
    
}