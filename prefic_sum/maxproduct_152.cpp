#include<iostream>
#include<vector>
#include<climits>
using namespace std;
class Solution {
    public:
    int maxSubarrayMul(vector<int>& nums){
      int maxProduct=nums[0];
      int minProduct=nums[0];
      int result=nums[0];

      for(int i=1;i<nums.size();i++){
        int a=nums[i];
        int b=maxProduct*a;
        int c=minProduct*a;
       maxProduct=max(a,max(b,c));
       minProduct=min(a,min(b,c));

        result=max(result,maxProduct);
      }
      return result;
    }
};
int main(){
    Solution obj;
    vector<int> nums = {2,3,-2,4};

    int ans = obj.maxSubarrayMul(nums);

    cout << "Maximum Product Subarray: " << ans << endl;

    return 0;
}