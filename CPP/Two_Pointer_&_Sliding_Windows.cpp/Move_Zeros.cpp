/*
  Problem Move zeros to end of the array.

  Approach 1 - Brute Force
  Time Complexity --> O(n)
*/

#include<iostream>
#include<vector>
using namespace std;

void moveZero(vector<int>& nums)
{
  vector<int> temp;

  for(int i = 0; i < nums.size(); i++)
  {
    if(nums[i] != 0)
    {
      temp.push_back(nums[i]);
    }
  }

  for(int i = 0; i<temp.size(); i++)
  {
    nums[i] = temp[i];
  }

  for(int i = temp.size(); i<nums.size(); i++)
  {
    nums[i] = 0;
  }
}

int main()
{
  vector<int> nums = {1,0,2,4,0};
  moveZero(nums);

  for(int i = 0; i<nums.size(); i++)
  {
    cout<< nums[i] << " ";
  }

  return 0;
}



