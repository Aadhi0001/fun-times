#include <iostream>
using namespace std;
//a vector can also have an alias, so when u pass this in main, just pass as u do normally when there is something like &a in parameter
string longestCommonPrefix(vector<string>& str) //as it is a vector u can use the size function
{
    int n = str.size();
    string a;  //so beautifully dynamic in nature, when initialiseed like this creates it in this way ""

    if (n==1)
    {
        return str[0];
    }
    int smallestCount = INT_MAX; //bruh for min use INT_MAX and for max use 0,wtfss
    for (int i = 0 ; i<n ; i++)
    {
        int count = 0;
        for (int j = 0 ; str[i][j]!='\0' ; j++)
        {
            count++;
        }
        if (count < smallestCount)
        {
            smallestCount = count;
        }
    }

    for (int i = 0 ; i<smallestCount ; i++)
    {
        int counter = 0;
        for (int j = 0 ; j<n-1 ; j++) //now if u write it like this, what about the case if there is only one string in the given input
        {
            if (!(str[j][i] == str[j+1][i]))
            {
                return a;
            }
            else
            {
                counter++;
                if (counter == n-1)
                {
                    a += str[j][i];
                }
            }
        }
    }
    return a;
}

int main(){//now argument in the function must also be a vector, but it creates a vector
    vector<string> str = {"flowers"};

    cout << longestCommonPrefix(str) << "\n";

    return 0;
}