#include <iostream>
using namespace std;

int secondMostFrequentElement(vector<int>& nums)
{
    int hash[100001] = {0}; //dude always equal all of em to 0, or else it would be filled with garbage
    // pre compute
    for (int i = 0 ; i<nums.size() ; i++)
    {
        hash[nums[i]]++;
    }

    //inspection inside hash array now

    int mostFreq = hash[0];
    int secondMostFreq = -1;
    int index = -1;
    int second_index = -1; //so if there is no decond_index , itll return -1 via here
    for (int i = 0 ; i<100001 ; i++)
    {
        if (mostFreq < hash[i])
        {
            secondMostFreq = mostFreq; // so when mostfreq swicthes to current one, the secondmostfreq switches to the mostfreq one
            mostFreq = hash[i];
            second_index = index; //before changiing index to i, change index to second_index
            index = i ;
        }
       else if (mostFreq > hash[i] && secondMostFreq < hash[i])
       {
            secondMostFreq = hash[i];
            second_index = i;
       }
    }

    return second_index;

}

int main(){
    vector <int> nums = {4, 4, 5, 5, 7, 6};

    cout << secondMostFrequentElement(nums) << endl;

    return 0;
}