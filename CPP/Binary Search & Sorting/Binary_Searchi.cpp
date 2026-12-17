/*
 * Problem Statement
  Given a sorted array of integers nums in ascending order and an integer target, return the index of target if it exists in the array. If the target does not exist, return -1.

  Time Complexity - O(logn)
*/


#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int> &nums, int target)
{
    int left = 0;
    int right = nums.size() - 1;

    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target)
        {
            return mid;
        }
        else if (nums[mid] < target)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    return -1;
}

int main()
{
    vector<int> nums = {-1, 0, 3, 5, 9, 12};

    int target = 9;

    int result = binarySearch(nums, target);

    cout << "Target found at index: " << result << endl;

    return 0;
}
