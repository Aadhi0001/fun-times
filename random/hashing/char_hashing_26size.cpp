#include <iostream>
using namespace std;
int main()
{
    //given
    string s = "abcdabejc";

    //declare a hash

    int hash[26] = {0}; // so 0 corresponding to a, to , 25 corresponding to 25
    //we write this 26 if we have input only small alphabets only or big alphabets only

    //now do pre computation
    for (int i = 0 ; i<s.size() ; i++)
    {
        s[i] -= 'a';
        hash[s[i]]++;
    }

    int n;
    cin >> n;
    cout << hash[n];
    

    
}