#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        int l=0, r=n-1,k=n-1;
        while(l<=r){
            if(nums[l]*nums[l]>nums[r]*nums[r]){
                ans[k--]=nums[l]*nums[l];
                 l++;
                
            }
            else{
                ans[k--]=nums[r]*nums[r];
                 r--;
            }
        }
        return ans;
    }
};
int main() {
    Solution s;

    vector<int> nums = {-4, -1, 0, 3, 10};
    vector<int> result = s.sortedSquares(nums);

    cout << "Sorted Squares: ";
    for(int x : result) {
        cout << x << " ";
    }
    cout << endl;
    
    return 0;
}