#include <iostream>
using namespace std;

void inttodec (int num)
{
    int pow = 1;
    int ans = 0;
    while (num > 0)
    {
        int dig = num%10;
        ans += (dig*pow);
        pow *= 2; //preupdation
        num /= 10; //preupdation again
    }
    cout << "decimal number is " << ans << "\n"; // we can put ans(var) here cuz it's in scope and will be updated everytime
}

int main(){
    int n;
    cout << "n ";
    cin >> n;

    inttodec (n);

    return 0; //cout and cin can be called in functionss other than main asw, they'll work
}