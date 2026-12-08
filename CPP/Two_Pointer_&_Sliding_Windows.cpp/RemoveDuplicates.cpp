/*
 * Two Pointers and sliding windows
 * Problem - Leet code (26)
 * Remove Duplicates from Sorted Array 
 * Approach 1 - Brute Force 
 * Time Complexity --> O(n)
*/

#include<iostream>
#include<vector>
using namespace std;

class Solution 
{
public:
    int removeDuplicates(vector<int>& nums) 
    {
        vector<int> unique;

        for(int i = 0; i < nums.size(); i++) 
        {
            if(i == 0 || nums[i] != nums[i - 1]) 
            {
                unique.push_back(nums[i]);
            }
        }

        for(int i = 0; i < unique.size(); i++) 
        {
            nums[i] = unique[i];
        }

        return unique.size();
    }
};

int main() {
    vector<int> nums = {1, 1, 2, 2, 3};

    Solution obj;

    int k = obj.removeDuplicates(nums);

    cout << "Number of unique elements: " << k << endl;

    cout << "Updated array: ";
    for(int i = 0; i < k; i++) 
    {
        cout << nums[i] << " ";
    }

    return 0;
}