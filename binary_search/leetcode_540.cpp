#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;
        
        while (low < high) {
            int mid = low + (high - low) / 2;
        
            if (mid % 2 == 1) {
                mid--;
            }
            
            // Agar pair sahi hai (even, odd), toh single element right side mein hai
            if (nums[mid] == nums[mid + 1]) {
                low = mid + 2;
            } else {
                high = mid;
            }
        }
        
        return nums[low];
    }
};

int main() {
    // Test case array
    vector<int> nums = {1, 1, 2, 3, 3, 4, 4, 8, 8};
    
    // Solution class ka object banaya
    Solution sol;
    
    // Function call karke single element store kiya
    int ans = sol.singleNonDuplicate(nums);
    
    // Output print kiya
    cout << "Single element: " << ans << endl;
    
    return 0;
}
