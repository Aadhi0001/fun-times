#include <iostream>
using namespace std;

int countOddDigit(int num) {
    int counter = 0;
    while (num > 0)
    {
        int digit = num%10; //here, if number was 5, 5%10 will still give 5
        if (!(digit%2 == 0 ))
        {
            counter++;
        }
        num /= 10; //pre updation
    }
    return counter;
}

int main(){
    int num;
    cout << "num= ";
    cin >> num;

    cout << countOddDigit(num) << "\n";
    return 0;
}