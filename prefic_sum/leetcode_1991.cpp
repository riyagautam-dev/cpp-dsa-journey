#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int leftsum = 0;
        int totalsum = 0;
        
        // 1. Pehle poore array ka totalSum nikal lo
        for (int i = 0; i < nums.size(); i++) {
            totalsum += nums[i];
        }
        
        // 2. Ab har index par leftsum aur rightsum check karo
        for (int i = 0; i < nums.size(); i++) {
            int rightsum = totalsum - leftsum - nums[i];
            
            if (leftsum == rightsum) {
                return i;
            }
            
            leftsum += nums[i];
        }
        
        return -1;
    }
};

int main() {
    // Test case array
    vector<int> nums = {2, 3, -1, 8, 4};
    
    // Solution class ka object banaya
    Solution sol;
    
    // Function call karke result store kiya
    int middleIndex = sol.findMiddleIndex(nums);
    
    // Output print kiya
    cout << "Middle Index: " << middleIndex << endl;
    
    return 0;
}
