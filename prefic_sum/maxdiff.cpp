/*
ans=INT_MAX;
for(int i=0;i<nums.size();i++){
for(int j=i+1;j<nums.size();j++){
    ans=max(ans,nums[j]-nums[i]);

}
}
*/
#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
class solution{

    public:
    int maxdiff(vector<int>& nums){
        int ans=INT_MIN;
        int minimal=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]>minimal){
                ans=max(ans,nums[i]-minimal);
            }
            minimal=min(minimal,nums[i]);

        }
        return ans;
    }
}; 
int main(){
    solution obj;
    vector<int> nums = {7,1,5,3,6,4};

    int ans = obj.maxdiff(nums);

    cout << "Maximum Difference: " << ans << endl;

    return 0;
}
