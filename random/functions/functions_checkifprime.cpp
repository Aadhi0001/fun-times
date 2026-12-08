#include <iostream>
using namespace std;

void checkifprime (int num)
{
    int divisors = 0;
    for (int i = 0; i<num ; i++)
    {
        if (num%(i+1)==0)
        {
            divisors++;
        }
    }
    if (divisors > 2)
    {
        cout << "composite number!";
    }
    else
    {
        cout << "prime number!";
    }
}

int main(){
    int num;
    cout << "number= ";
    cin >> num;
    
    checkifprime(num);
    return 0;
}