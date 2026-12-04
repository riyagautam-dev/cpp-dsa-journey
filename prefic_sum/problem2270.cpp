
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {

        long long totalSum = 0;
        long long leftSum = 0;
        int count = 0;

        for(int i = 0; i < nums.size(); i++) {
            totalSum += nums[i];
        }

        for(int i = 0; i < nums.size() - 1; i++) {

            leftSum += nums[i];

            long long rightSum = totalSum - leftSum;

            if(leftSum >= rightSum) {
                count++;
            }
        }

        return count;
    }
};

int main() {

    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    vector<int> nums(n);
    cout << "Enter the elements of the array: ";
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    Solution obj;
    int ans = obj.waysToSplitArray(nums);
    cout << "Number of valid splits: " << ans << endl;
    return 0;
}
