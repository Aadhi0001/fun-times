#include <iostream>
using namespace std;

int reverseNumber(int num)
{
    int revNum = 0; //covers the base case of 0
    while (num > 0)
    {
        int digit = num%10;
        num /= 10; //pre updation
        revNum = revNum*10 + digit; 
    }
    return revNum;
}

int main(){
    int num; 
    cout << "num = ";
    cin >> num;

    cout << reverseNumber(num) << "\n";
    return 0;
}