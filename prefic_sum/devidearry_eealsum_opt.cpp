#include<iostream>
using namespace std;
#include<vector>
class solution{
    public:
     int devidearray(vector<int>& nums) {
        
        for(int i=0;i<nums.size()-1;i++){
           int sum1=0;
            int sum2=0;
            for(int k=0;k<=i;k++){
                sum1 += nums[k];
            }
            for(int j=i+1;j<nums.size();j++){
                sum2 += nums[j];
            }
            if(sum1 == sum2){
                return i;
            }
        }
        return -1;
    }
};
int main(){
    solution obj;
    vector<int> nums = {1, 2, 3, 3};

    int ans = obj.devidearray(nums);

    cout << "Divide Index: " << ans << endl;

    return 0;
}