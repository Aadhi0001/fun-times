#include <iostream>
#include <vector> //so, this library to be used when vectors are used buddy, so use #include <vector>, when vectors are in syntax
using namespace std;

int main(){
    vector<char>vec = {'a','b','c','d','e'}; //when chars are inputted in a vector use '' to wrap them in, or else it will take it as a variable holding some value like int a = 1; so it wants to print 1, so use '' to print chars

    //and now lets print it out in a for each loop

    for (char val : vec)
    {
        cout << val << endl;
    }

    return 0;
}