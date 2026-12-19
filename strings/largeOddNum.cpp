#include <iostream>
using namespace std;

string largeOddNum(string& s) //again use two pointer approach maybe
{
    int n = s.length();
    int st = 0, end = n-1;
    
    while (st <= end)
    {
        if (s[st] == '0') //ur comparing a char so always wrap it in '' cuz its not a literal number but a char which corresponds to a ascii value
        {
            st++; continue; //putting a continue, also makes sure it checks st<end over and over again
        }
        if (s[end]%2 == 0)
        {
            end--; continue;
        }
        if (st == end && s[st]%2 == 0)
        {
            return "";
        }
        break;
        
    } 

    string a;

    for (int i = st ; i <= end ; i++)
    {
        a += s[i]; //this makes sure we record all of it in string 
    }

    return a;
}

int main()
{
    string s = "246";

    cout << largeOddNum(s) << endl;

    return 0;
}