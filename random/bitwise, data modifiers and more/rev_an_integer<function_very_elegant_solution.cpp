#include <iostream>
using namespace std;

int revOfInt (int num)
{
    int rev = 0;
    while (num != 0) // why not num>0, cuz dude who will handle the edge case of negative numbers
    {
        int dig = num%10;
        num /= 10;
        rev = rev*10 + dig;
    }
    return rev;
}

int main(){
    int n;
    cout << "n? ";
    cin >> n;

    cout << revOfInt(n) << "\n";

    return 0;
}