#include <iostream>
using namespace std;

bool isPalindrome(int num) {
    int revNum = 0; //will cover the edge case of 0
    int original = num;
    while (num > 0)
    {
        int digit = num%10;
        num /= 10; //pre updation
        revNum = revNum*10 + digit;
    }
    if ( revNum == original ) //always check what ur comparing at the end before u decide the output
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int num;
    cout << "num = ";
    cin >> num;

    cout << isPalindrome(num) << "\n";
    return 0;
}