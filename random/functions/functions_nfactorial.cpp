#include <iostream>
using namespace std;

int nfact(int n) //maybe we'll give the return value as int or void, i can change if i feel like it depending on the inside logic
{
    int multi = 1; //just like hoe u did for sum, take multi as variable and initialise it to 1

    for (int i = 0; i<n ; i++)
    {
        multi *= i+1; //just like how u do normally for +
    
    }
    return multi;
}

int main(){
    int n;
    cout << "n? ";
    cin >> n;

    int nfactorial = nfact(n); //we equalled it to sone integer by intialising bcz that's where we are storing it and as its return type is integer
    cout << nfactorial << "\n";

    return 0;
}