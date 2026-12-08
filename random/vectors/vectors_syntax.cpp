#include <iostream>
#include <vector> //to use vectors, the vectors are defined in this library , so #include <vector> is necessary to use predefined vectors
using namespace std;

int main()
{
    //1st way
    //when it is written like this, then the size will be defaulted to 0 ,inside <> the data type of the vector will be written
    vector<int>vec1;  

    //2nd way
    //so inthis way 1 is 0th element, just like an array
    vector<int>vec2 = {1,2,3};

    //3rd way
    //so here writing it in this way, so inside the (), the syntax is like this (size, the element which u want it to repeaat size number of times)
    // so in this case the inside looks like this with 2nd way mplememntation, vector<int>vec3 = {0,0,0} , see 0 repeated size(3) times here
    vector<int>vec3(3,0);

}