#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
class Solution {
public:
    vector<int> leaders(vector<int>& nums) {
        vector<int> ans;
        int maxRight=INT_MIN;
        for(int i=nums.size();i>=0;i--){
         if( nums[i]>=maxRight){
            ans.push_back(nums[i]);
            maxRight=nums[i];
         }
        }
      reverse(ans.begin(),ans.end());
      return ans;

    }
};
int main() {
    Solution s;
    vector<int> nums = {16, 17, 4, 3, 5, 2};
    
    vector<int> result = s.leaders(nums);
    
    cout << "Leaders: ";
    for(int x : result) {
        cout << x << " ";
    }
    cout << endl;
    
    return 0;
}
