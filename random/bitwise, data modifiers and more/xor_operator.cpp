#include <iostream>
using namespace std;

int main(){
    int a = 4, b = 8;

    cout << (a^b) << "\n"; //always write bitwise operators in the bracket, or else some fuckery happens, in short it's like bodmas, but of c++ operators where << takes higher priority so cout << a happens first then cout << ^b happens which makes no sensse (print xor operator of only 1 number yeah does make no sense), so yeah

    return 0;
}