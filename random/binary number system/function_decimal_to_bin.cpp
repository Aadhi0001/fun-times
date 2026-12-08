#include <iostream>
using namespace std;

//to write a function, which converts the decimal number to binary

void dectobin(int num)
{
    int ans = 0; //so initialise the counter here
    int pow = 1; //this is where elegance lied, instead of having another for loop to get n in 10^n, we maintain anotherr counter, which multiplies by itself with 10 in every loop
    while (num > 0)
    { // we used more counters, see when there are regular ibntervals we can use these counters to help us up, very elegant solution regardless
        int rem = num%2; // so from now on always think to use counters instead of more loopss
        num /= 2; //this is called pre updation(i'll call it that), cuz we updated this in the loop in this current turn for it to be usable in the next loop
        ans += (rem*pow); // see here i added and multiplied with two diff variables here, there won't need to be sonly 1 variable to do this *= right side can have multiple variables
        pow *= 10;
    }
    cout << "binary number: " << ans << "\n";
}

int main(){
    int n;
    cout << "n? ";
    cin >> n;

    dectobin(n);

    return 0;
}