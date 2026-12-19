#include <iostream>
using namespace std;

int main()
{
    string str = "hello world"; //atleast declaration is like the cs50 way
    for (char val : str) //with val, it shd be char, as each one of the single chracter is of char type
    {
        cout << val << " ";
    }
    cout << "\n";

    return 0;
}