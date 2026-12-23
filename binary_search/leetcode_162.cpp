#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;
        
        while (low < high) {
            int mid = low + (high - low) / 2;
            
            // Agar agla element bada hai, toh peak right side mein hai
            if (nums[mid] < nums[mid + 1]) {
                low = mid + 1;
            } 
            // Warna peak mid par ya uske left side mein hai
            else {
                high = mid;
            }
        }
        
        return low;
    }
};

int main() {
    // Test case array
    vector<int> nums = {1, 2, 1, 3, 5, 6, 4};
    
    // Solution class ka object banaya
    Solution sol;
    
    // Function call karke peak element ka index store kiya
    int peakIndex = sol.findPeakElement(nums);
    
    // Output print kiya
    cout << "Peak Element Index: " << peakIndex << " (Value: " << nums[peakIndex] << ")" << endl;
    
    return 0;
}
