
/*#include<iostream>
using namespace std;
#include<vector>
class solution{
    public:
     int pivotIndex(vector<int>& nums) {
       int totalSum=0;
        int leftSum=0;
       for(int i=0;i<nums.size();i++){
            totalSum+=nums[i];
       }
       for(int i=0;i<nums.size();i++){
            int rightSum=totalSum-leftSum-nums[i];
            if(leftSum==rightSum){
                return i;
            }
            leftSum=leftSum+nums[i];
        
        
    }
    return -1;
    }

};
int main(){
    solution obj;
    vector<int> nums = {1, 7, 3, 6, 5, 6};

    int ans = obj.pivotIndex(nums);

    cout << "Pivot Index: " << ans << endl;

    return 0;

}



***************************************************
*/


#include<iostream>
using namespace std;
#include<vector>
class solution{
    public:
     int pivotIndex(vector<int>& nums) {
       int totalSum=0;
       int leftSum=0;
       for(int i=0;i<nums.size();i++){
            totalSum+=nums[i];
       }
       for(int i=0;i<nums.size()-1;i++){
        leftSum+=nums[i];
        int rightSum=totalSum-leftSum;
            if(leftSum==rightSum){
                return i+1;
            }
        }
    return -1;
     }
    };
int main(){
    solution obj;
    vector<int> nums = {1, 7, 3, 6, 5, 6};
    int ans = obj.pivotIndex(nums);
    cout << "Pivot Index: " << ans << endl;
    return 0;
}