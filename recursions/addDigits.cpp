#include <iostream>
using namespace std;

int helper(int num, int sum)
{//sum is initialised to 0 as well
    if (num == 0) {num=sum; sum = 0; if (num<10) {return num;}}//any transitions will be written up here as well
    int dig = num%10;//pow is 10 now but we multiply by 10 everytime
    return helper(num/10, sum+dig); //so u can use one of our end results(as parameter in functions as well haha)
}

int addDigits(int num)//first in a recursion loop we write the logic same as in for or a while loop
{
    return helper(num, 0);
}

int main(){
    cout << addDigits(529) << endl;

    return 0;
}