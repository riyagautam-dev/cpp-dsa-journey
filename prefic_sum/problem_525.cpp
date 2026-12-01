
#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int findMaxLength(vector<int>& nums) {

        int prefixsum = 0;
        int maxlength = 0;

        unordered_map<int, int> mp;

        mp[0] = -1;

        for(int i = 0; i < nums.size(); i++) {

            // Treat 0 as -1 and 1 as +1
            if(nums[i] == 0) {
                prefixsum--;
            }
            else {
                prefixsum++;
            }

            // Check if prefix sum already exists
            if(mp.find(prefixsum) != mp.end()) {

                maxlength = max(maxlength, i - mp[prefixsum]);

            }
            else {

                // Store the earliest index
                mp[prefixsum] = i;

            }
        }

        return maxlength;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {0, 1, 0, 1};

    int ans = obj.findMaxLength(nums);

    cout << "Maximum Length: " << ans << endl;

    return 0;
}
