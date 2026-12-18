#include <iostream>
#include <vector>
#include <cmath> // abs() function ke liye

using namespace std;

class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int> answer(n);
        int leftsum = 0;
        int totalsum = 0;
        
        for (int i = 0; i < n; i++) {
            totalsum += nums[i];
        }
        
        for (int i = 0; i < n; i++) {
            int rightsum = totalsum - leftsum - nums[i];
            answer[i] = abs(leftsum - rightsum);
            leftsum += nums[i];
        }

        return answer;
    }
};

int main() {
    // Test case array
    vector<int> nums = {10, 4, 8, 3};
    
    // Solution class ka object banaya
    Solution sol;
    
    // Function call karke result vector mein store kiya
    vector<int> result = sol.leftRightDifference(nums);
    
    // Output array print karne ke liye loop
    cout << "Answer: [";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i];
        if (i < result.size() - 1) {
            cout << ", ";
        }
    }
    cout << "]" << endl;
    
    return 0;
}
