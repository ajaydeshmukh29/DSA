/*
 * Array - Leet Code #15
 * Problem - Find any three different elements whose sum is equal to zero.
 * Approach 2 - Sorting + Two Pointers (optimal Solution)
 * Time Complexity -->  O(n^2)
 * Space Complexity -->  O(1)
*/


#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        vector<vector<int>> answer;

        int n = nums.size();

        sort(nums.begin(), nums.end());

        for(int i = 0; i < n - 2; i++) {

            // Skip duplicate first elements
            if(i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }

            int left = i + 1;
            int right = n - 1;

            while(left < right) {

                int sum = nums[i] + nums[left] + nums[right];

                if(sum == 0) {

                    answer.push_back({
                        nums[i], nums[left], nums[right]
                    });

                    left++;
                    right--;

                    // Skip duplicate left elements
                    while(left < right &&
                          nums[left] == nums[left - 1]) {
                        left++;
                    }

                    // Skip duplicate right elements
                    while(left < right &&
                          nums[right] == nums[right + 1]) {
                        right--;
                    }
                }

                else if(sum < 0) {
                    left++;
                }

                else {
                    right--;
                }
            }
        }

        return answer;
    }
};

int main() {

    vector<int> nums = {-1, 0, 1, 2, -1, -4};

    Solution obj;

    vector<vector<int>> result = obj.threeSum(nums);

    for(auto triplet : result) {

        cout << "[";

        for(int num : triplet) {
            cout << num << " ";
        }

        cout << "]" << endl;
    }

    return 0;
}
 