#include <vector>
#include <algorithm>
#include <iostream>

using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());

        vector<vector<int>> threes;

        for (int i = 0; i < n - 2; ++i) {

            // Skip duplicate i values
            if (i > 0 && nums[i] == nums[i - 1]) continue;

            int left = i + 1;
            int right = n - 1;

            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];

                if (sum < 0) {
                    left++;
                }
                else if (sum > 0) {
                    right--;
                }
                else {
                    // Push VALUES, not indices
                    threes.push_back({nums[i], nums[left], nums[right]});

                    // Move both pointers
                    left++;
                    right--;

                    // Skip duplicate left values
                    while (left < right && nums[left] == nums[left - 1]) left++;

                    // Skip duplicate right values
                    while (left < right && nums[right] == nums[right + 1]) right--;
                }
            }
        }

        return threes;
    }
};
