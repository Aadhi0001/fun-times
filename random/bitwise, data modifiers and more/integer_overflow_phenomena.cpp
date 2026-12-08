#include <iostream>
using namespace std;

int main(){
    int x=1;

    for (int i = 0 ; i<32 ; i++)
    {
        x *=2 ;
    }
    cout << x;
    return 0;
}