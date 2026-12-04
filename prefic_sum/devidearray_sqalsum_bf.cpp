#include<iostream>
#include<vector>
using namespace std;
class Solution {
    public:
    int devidearray(vector<int>& nums) {
        int totalSum=0;
        int leftSum=0;
        for(int i=0;i<nums.size();i++){
            totalSum+=nums[i];
        }
        for(int i=0;i<nums.size()-1;i++){
            leftSum+=nums[i];
            int rightSum=totalSum-leftSum;
            if(leftSum==rightSum){
                return i;
            }
        }
        return -1;
    }
};
    int main(){
        Solution obj;
        vector<int> nums = {1, 2, 3,3, 3};

        int ans = obj.devidearray(nums);

        cout << "Divide Index: " << ans << endl;

        return 0;
    }