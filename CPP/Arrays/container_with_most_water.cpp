/*
 * Array Leet code #11
 * Problem container with most water 
 * (we have an array and each elements represents the height of a vertical line we need to select two lines that can hold maximum amount of water)
 * Approach 1 - Brute Force 
 * Time Compleity --> O(n^2)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int maxArea(vector<int>& height) {
    int maxWater = 0;

    for(int i = 0; i < height.size(); i++) {
        for(int j = i + 1; j < height.size(); j++) {

            int h = min(height[i], height[j]);
            int width = j - i;

            int area = h * width;

            maxWater = max(maxWater, area);
        }
    }

    return maxWater;
}

int main() {
    vector<int> height = {1,8,6,2,5,4,8,3,7};

    cout << maxArea(height);

    return 0;
}