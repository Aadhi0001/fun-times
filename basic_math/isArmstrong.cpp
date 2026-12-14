#include <iostream>
#include <cmath>
using namespace std;

bool isArmstrong(int num) 
{ //use no. of digits as log_10(n)+1
    int n = log10(num) + 1; //n is the no. of digits
    int original = num;
    int sum = 0;
    while (num > 0) //can't use for here as for nakes it O(n), while makes it O(logn) 
    {
        int digit = num%10;
        num /= 10; //pre-updation
        sum += pow(digit, n);
    }
    if (sum == original)
    {
        return true; //just return true or false directly for bool
    }
    else
    {
        return false;
    }
}

int main(){
    int num;
    cout << "num = ";
    cin >> num;

    cout << isArmstrong(num) << "\n";
    return 0;
}