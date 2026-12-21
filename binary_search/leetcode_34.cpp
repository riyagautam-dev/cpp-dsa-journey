#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int lowerBound(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size();
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] >= target) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }

    int upperBound(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size();
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] > target) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        int first = lowerBound(nums, target);
        if (first == nums.size() || nums[first] != target) {
            return {-1, -1};
        }
        int last = upperBound(nums, target) - 1;
        return {first, last};
    }
};

int main() {
    Solution sol; 

    vector<int> nums1 = {5, 7, 7, 8, 8, 10};
    int target1 = 8;
    vector<int> ans1 = sol.searchRange(nums1, target1);
    cout << "Test 1 Output: [" << ans1[0] << ", " << ans1[1] << "]" << endl; // Output: [3, 4]

   
    vector<int> nums2 = {5, 7, 7, 8, 8, 10};
    int target2 = 6;
    vector<int> ans2 = sol.searchRange(nums2, target2);
    cout << "Test 2 Output: [" << ans2[0] << ", " << ans2[1] << "]" << endl; // Output: [-1, -1]

    return 0;
}
