#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        int n = nums.size();
        
        // Step 1: Vector ko sort karein
        sort(nums.begin(), nums.end());

        // Step 2: Two-pointer approach
        for (int i = 0; i < n - 2; i++) {
            // Duplicate 'i' ko skip karein
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }

            int target = 0 - nums[i];
            int start = i + 1, end = n - 1;

            while (start < end) {
                int sum = nums[start] + nums[end];
                if (sum == target) {
                    ans.push_back({nums[i], nums[start], nums[end]});
                    
                    // Duplicate 'start' aur 'end' ko skip karein
                    while (start < end && nums[start] == nums[start + 1]) start++;
                    while (start < end && nums[end] == nums[end - 1]) end--;
                    
                    start++;
                    end--;
                } else if (sum < target) {
                    start++;
                } else {
                    end--;
                }
            }
        }
        return ans;
    }
};

int main() {
    // Test input vector (LeetCode Case 1)
    vector<int> nums = {-1, 0, 1, 2, -1, -4};

    // Solution class ka object banayein aur function call karein
    Solution obj;
    vector<vector<int>> result = obj.threeSum(nums);

    // 2D vector (triplets) ko print karein
    cout << "Triplets found:" << endl;
    for (int i = 0; i < result.size(); i++) {
        cout << "[";
        for (int j = 0; j < result[i].size(); j++) {
            cout << result[i][j] << (j < result[i].size() - 1 ? ", " : "");
        }
        cout << "]" << endl;
    }

    return 0;
}
