#include<iostream>
using namespace std;
#include<vector>
class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
    
        for(int i=1;i<nums.size();i++){
            nums[i] = nums[i] + nums[i-1];
        }
       return nums;
        
    }
   
};
int main() {
    Solution obj;

    vector<int> nums = {1, 2, 3, 4};

    vector<int> ans = obj.runningSum(nums);

    for(int x : ans) {
        cout << x << " ";
    }

    return 0;
}