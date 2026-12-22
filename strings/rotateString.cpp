#include <iostream>
using namespace std;

string steppedString(string s)
{
    int m = s.length();
    if (m <= 1) return s;

    char first = s[0];
    for (int i = 0; i < m - 1; i++)
    {
        s[i] = s[i + 1];
    }
    s[m - 1] = first;
    return s;
}

bool rotateString(string& s,string& goal)
{
    if (s.length() != goal.length())
    {
        return false;
    }
    string copy = s;
    int n = s.size();
    int counter = 0;
    if (copy == goal)
    {
        return true;
    }
    while (copy != goal && counter < n) 
   {
        copy = steppedString(copy);
        if (copy == goal)
        {
            return true;
        }
        counter++;
   }
   return false;
    
}
int main()
{
    string s = "cdeab";
    string goal = "abcde";
    cout << rotateString(s, goal) << endl;

}