#include <iostream>
using namespace std;

int largestDigit(int num) {
    int largestDigit = 0; //edge case for 0
    while (num > 0)
    {
        int digit = num%10;
        if( digit > largestDigit )
        {
            largestDigit = digit ; //just override this shit
        }
        num /= 10;
    }
    return largestDigit;
}

int main(){
    int num;
    cout << "num = ";
    cin >> num;

    cout << largestDigit(num) << "\n";
    return 0;
}