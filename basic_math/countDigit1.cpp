#include <iostream>
using namespace std;

int countDigit (int n)
{
    //we don't know the no of steps but need a loop, so obvioulsy while loop
    int counter = 0;
    if (n == 0) //base case at the start itself
    {
        return 1; //the base case of 0, obviously, no negative numbers here
    }

    while (n > 0)
    {
        n /= 10;
        counter++;
    }

    return counter; //check what youre returning
}

int main(){
    int n;
    cout << "n? ";
    cin >> n;

    int count = countDigit(n); // yeah equal to an int data type var, cuz the function is returning an int
    cout << count << "\n";
    return 0;
} //the time complexity is O(log_10 (N)) , check graph between operations and input