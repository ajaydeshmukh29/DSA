/*
 * Two Sum - Leet code
 * Approach 1 - Brute Force
 * Time Complexity --> O(n^2)
*/

#include<iostream>
#include<vector>
using namespace std;


vector<int> twoSum(vector<int>& nums, int target)
{
  for(int i = 0; i<nums.size(); i++)
  {
    for(int j = i+1; j<nums.size(); j++)
    {
      if(nums[i] + nums[j] == target)
      {
        return {i,j};
      }
    }
  }
  return {};
}

int main()
{
  vector<int> nums = {2,7,11,15};
  int target = 9;

  vector<int> result = twoSum(nums, target);
  
  cout<< "Output: [";

  for(int i = 0; i<result.size(); i++)
  {
    cout<< result[i];

    if(i < result.size() - 1)
    {
      cout << ", ";
    }
  }
  cout<< "]" << endl;

  return 0;
}