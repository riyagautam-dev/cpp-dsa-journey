#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Solution {
public:
    int maxSubarraySum(vector<int>& nums) {
        int maxi=INT_MIN;
        int prefix=0;
       for(int j=0;j<nums.size()-1;j++){ 
        for(int i=j;i<nums.size();i++){
            prefix+=nums[i];
            maxi=max(maxi,prefix);
        }
    }
        return maxi;
    }
};
int main(){
    Solution obj;
    vector<int> nums = {-2,1,-3,4,-1,2,1,-5,4};

    int ans = obj.maxSubarraySum(nums);

    cout << "Maximum Subarray Sum: " << ans << endl;

    return 0;
}