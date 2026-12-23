#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int findMin(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;
        
        while (low < high) {
            int mid = low + (high - low) / 2;

            
            if (nums[low] == nums[mid] && nums[mid] == nums[high]) {
                low++;
                high--;
                continue;
            }
          
            else if (nums[mid] > nums[high]) {
                low = mid + 1;
            }
        
            else {
                high = mid;
            }
        }
        
        return nums[low];
    }
};

int main() {
 
    vector<int> nums = {2, 2, 2, 0, 1};
    
   
    Solution sol;
    
   
    int minElement = sol.findMin(nums);
    
    
    cout << "Minimum element: " << minElement << endl;
    
    return 0;
}
