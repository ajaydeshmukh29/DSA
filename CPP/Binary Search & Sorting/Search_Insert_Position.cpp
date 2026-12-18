/*
 * You are given a sorted array of distinct integers and a target value.
  Return the index if the target is found. If it is not found, return the 
  index where it should be inserted to maintain the sorted order.
*/

#include <iostream>
#include <vector>
using namespace std;

int searchInsert(vector<int>& nums, int target)
{
    for(int i = 0; i < nums.size(); i++)
    {
        if(nums[i] >= target)
        {
            return i;
        }
    }

    return nums.size();
}

int main()
{
    vector<int> nums = {1, 3, 5, 6};
    int target = 2;

    cout << searchInsert(nums, target);

    return 0;
}