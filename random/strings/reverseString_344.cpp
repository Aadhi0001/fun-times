#include <iostream>
#include <vector>
using namespace std;

void reverseString(vector<char>& s)
{

    int n = s.size(); //as we use size() in vector functions

    for (int i = 0 ; i<n/2 ; i++)
    {
        int temp = s[i];
        s[i] = s[n-i-1];
        s[n-i-1] = temp;
    }
}

