/*
 * Array - Leet Code #15
 * Problem - Find any three different elements whose sum is equal to zero.
 * Approach 1 - Brute Force(Three Nested Loops)
 * Time Complexity -->  O(n^3logn)
 * Space Complexity -->  O(n)
*/


#include <iostream>
#include <vector>
#include <vector>
#include <set>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        set<vector<int>> uniqueTriplets;

        int n = nums.size();

        for(int i = 0; i < n; i++) {

            for(int j = i + 1; j < n; j++) {

                for(int k = j + 1; k < n; k++) {

                    if(nums[i] + nums[j] + nums[k] == 0) {

                        vector<int> triplet = {
                            nums[i], nums[j], nums[k]
                        };

                        sort(triplet.begin(), triplet.end());

                        uniqueTriplets.insert(triplet);
                    }
                }
            }
        }

        return vector<vector<int>>(
            uniqueTriplets.begin(),
            uniqueTriplets.end()
        );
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