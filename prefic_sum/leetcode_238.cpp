#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> answer(n, 1);
        
        // Step 1: Left side ka product store karo
        int leftProduct = 1;
        for (int i = 0; i < n; i++) {
            answer[i] = leftProduct;
            leftProduct *= nums[i];
        }
        
        // Step 2: Right side ka product multiply karo
        int rightProduct = 1;
        for (int i = n - 1; i >= 0; i--) {
            answer[i] *= rightProduct;
            rightProduct *= nums[i];
        }
        
        return answer;
    }
};

int main() {
    // Test case array
    vector<int> nums = {1, 2, 3, 4};
    
    // Solution class ka object banaya
    Solution sol;
    
    // Function call karke result vector mein store kiya
    vector<int> result = sol.productExceptSelf(nums);
    
    // Output print karne ke liye loop
    cout << "Output: [";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i];
        if (i < result.size() - 1) {
            cout << ", ";
        }
    }
    cout << "]" << endl;
    
    return 0;
}
