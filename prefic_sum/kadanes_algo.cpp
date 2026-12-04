#include<iostream>
#include<vector>
#include<climits>
using namespace std;
class solution{
    public:
    int kadanesAlgo(vector<int>& nums) {
        int maxSum=INT_MIN;
    
        int currentSum=0;
        for(int i=0;i<nums.size();i++){
            currentSum+=nums[i];
            maxSum=max(maxSum,currentSum);
    
            if(currentSum<0){
                currentSum=0;
            }
        }
        return maxSum;
    }
};
int main(){
    solution obj;
    vector<int> nums = {-2,1,-3,4,-1,2,1,-5,4};

    int ans = obj.kadanesAlgo(nums);

    cout << "Maximum Subarray Sum: " << ans << endl;

    return 0;
}