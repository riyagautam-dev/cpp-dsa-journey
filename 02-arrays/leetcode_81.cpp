#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int low = 0, high = nums.size() - 1;
        while (low <= high) { 
            int mid = low + (high - low) / 2;
            if (nums[mid] == target) {
                return true;
            }

            // Duplicate elements handle karne ke liye
            if (nums[low] == nums[mid] && nums[mid] == nums[high]) {
                low++;
                high--;
                continue;
            }

            // Left half sorted hai
            if (nums[low] <= nums[mid]) {
                if (target >= nums[low] && target < nums[mid]) {
                    high = mid - 1;
                } else {
                    low = mid + 1;
                }
            } 
            // Right half sorted hai
            else {
                if (target > nums[mid] && target <= nums[high]) {
                    low = mid + 1;
                } else {
                    high = mid - 1;
                }
            }
        }
        return false;
    }
};

int main() {
    Solution sol;

    // Test Case 1: Target present with duplicates
    vector<int> nums1 = {1, 0, 1, 1, 1};
    int target1 = 0;
    cout << "Target " << target1 << " found: " << (sol.search(nums1, target1) ? "true" : "false") << endl;

    // Test Case 2: Target not present
    vector<int> nums2 = {2, 5, 6, 0, 0, 1, 2};
    int target2 = 3;
    cout << "Target " << target2 << " found: " << (sol.search(nums2, target2) ? "true" : "false") << endl;

    return 0;
}
