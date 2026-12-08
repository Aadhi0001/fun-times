#include <iostream>
using namespace std; // so now code for << (bitwise left shift operator) similar to what u wrote or, and , xor operators i.e. |,&,^

int main(){
    int a = 4, b = 1 ;//as 4 (100) all will left shift to becme 8(1000), as wwe're defining 4<<1 which makes binary value of 4 all go left shift what becomes is 8(1000)

    cout << ( a<<b ) << endl; //so don't forget to wrap the operators in the brackets
    return 0;
}
