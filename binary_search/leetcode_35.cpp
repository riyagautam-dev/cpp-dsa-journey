#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] == target) {
                return mid;
            }
            else if (nums[mid] < target) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        // Agar target nahi mila, toh 'low' hi uski sahi insert position hai
        return low;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {1, 3, 5, 6};

    cout << "Insert position for 5: " << sol.searchInsert(nums, 5) << endl; // Output: 2
    cout << "Insert position for 2: " << sol.searchInsert(nums, 2) << endl; // Output: 1
    cout << "Insert position for 7: " << sol.searchInsert(nums, 7) << endl; // Output: 4

    return 0;
}

