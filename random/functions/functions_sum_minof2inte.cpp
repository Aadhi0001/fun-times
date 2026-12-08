#include <iostream>
using namespace std;

double sum(double a, double b){ //if u call sum insidee again, it would become recursion dude, so take some another variable
    double s = a+b; //no need to initialise now, as we already did it earlier
    return s; //yeah so now we need to return s as the output of the function
}//takes doubles as

void minof2inte(int a, int b) //this doesnot return anything, so it's return type is of void, sexxy
{
    if (a>b) //no need to initialise again, as it is already inside the input
    {
        cout << "min is " << b;
    }
    else if (a<b)
    {
        cout << "min is " << a;
    }
    else
    {
        cout << "a and b are equal";
    }

}

int main(){
    cout << sum(2.37,4.58) << "\n"; //you need to mention the inputs, as u allowed to take 2 inputs here
    minof2inte(2,3);
    cout << "\n" << "hello world";//u need to call with the function's name
    return 0;
}

