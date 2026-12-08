#include <iostream>
using namespace std;

int main()
{
    vector<int>vec; //so now we initialised the vector to size 0

    cout << vec.size() << "\n"; //the syntax for this looks like vectorname.size(), no need to do anything inside paranthesis, while calling for size()

    //push back in programing means adding, pop means deleting, gotta read it that way
    vec.push_back(10); //so syntax goes like vectorname.pushback(value u want to push back), so u gotta mention what uu are adding(pushing), so inside paranthesis, u gotta put in a value
    vec.push_back(20); // so by now size shouldve become 2, and 10, 20 shouldve been added at the back(last), gotta read it that way

    vec.push_back(30); //now the size shouldve been 3 by now, let's check

    cout << vec.size() << "\n";
    
    for (int val : vec) //now check the values inside vector vec
    {
        cout << val << "\n"; //the int val u declared inside the for each loop, that itself u cout, not vec[i], bcz there's no i here bc
    }

    return 0;

}