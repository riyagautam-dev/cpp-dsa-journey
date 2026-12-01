
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {

        unordered_map<int, int> mp;

        int prefixSum = 0;
        int count = 0;

        mp[0] = 1;

        for(int i = 0; i < nums.size(); i++) {

            prefixSum += nums[i];

            count += mp[prefixSum - k];

            mp[prefixSum]++;
        }

        return count;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {1, 1, 1};
    int k = 2;

    int ans = obj.subarraySum(nums, k);

    cout << "Total subarrays: " << ans << endl;

    return 0;
}
//560
