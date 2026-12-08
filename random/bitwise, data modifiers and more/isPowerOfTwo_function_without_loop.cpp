#include <iostream> //figure out how to find if a number is power of 2 without using a loop
using namespace std;

bool isPowerOfTwo(int num)
{
    return ((num > 0) && ((num & num - 1 ) == 0)); //so when using these bitwise operators between numbers, the compiler itself compares them in binary, it'll compare and give it to you, you don't need to convert them in binary
} //the compiler itself will compare in binary when using bitwise operators like &,|,^ etc, bitwose operators so they're handled bitwise

int main(){
    int num;
    cout << "num = ";
    cin >> num;

    if (isPowerOfTwo(num)) //if u leave it like this, if it is yes, the if will go through, and if u dont want the answer to be tre then put !isPowerOfTwo() simply, then this will go through only when its not true
    {
        cout << "yes, it's a power of 2\n";
    }
    else 
    {
        cout << "no, not a power of 2\n";
    }

    return 0;
}