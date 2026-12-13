#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        int n = nums.size();
        if (n < 4) return ans;

        // 1. Sort the array
        sort(nums.begin(), nums.end());

        // 2. Fix the first element 'i'
        for (int i = 0; i < n - 3; i++) {
            // Skip duplicate values for 'i'
            if (i > 0 && nums[i] == nums[i - 1]) continue;

            // 3. Fix the second element 'j'
            for (int j = i + 1; j < n - 2; j++) {
                // Skip duplicate values for 'j' (ensure j > i + 1)
                if (j > i + 1 && nums[j] == nums[j - 1]) continue;

                // 4. Two-pointer search for the remaining two elements
                int left = j + 1;
                int right = n - 1;

                while (left < right) {
                    // Use long long to prevent integer overflow
                    long long sum = (long long)nums[i] + nums[j] + nums[left] + nums[right];

                    if (sum == target) {
                        ans.push_back({nums[i], nums[j], nums[left], nums[right]});
                        left++;
                        right--;

                        // Skip duplicates for left and right
                        while (left < right && nums[left] == nums[left - 1]) left++;
                        while (left < right && nums[right] == nums[right + 1]) right--;
                    }
                    else if (sum < target) {
                        left++;  // Need a larger sum
                    }
                    else {
                        right--; // Need a smaller sum
                    }
                }
            }
        }

        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {1, 0, -1, 0, -2, 2};
    int target = 0;

    vector<vector<int>> result = sol.fourSum(nums, target);

    cout << "Quadruplets:" << endl;
    for (auto quad : result) {
        cout << "[" << quad[0] << ", " << quad[1] << ", " << quad[2] << ", " << quad[3] << "]" << endl;
    }

    return 0;
}
