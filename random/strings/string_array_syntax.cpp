#include <iostream>
using namespace std;

int main()
{
    string str = "hello world";
    for (int i = 0 ; i<str.length() ; i++) //length() is one of the functions of stl functions of string
    {
        cout << str[i] << " ";
    }
    cout << endl;

    return 0;
}