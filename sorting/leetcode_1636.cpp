
#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

vector<int> frequencySort(vector<int>& nums) {

    unordered_map<int, int> freq;

    // Count frequency
    for(int x : nums) {
        freq[x]++;
    }

    // Custom sorting
    sort(nums.begin(), nums.end(), [&](int a, int b) {

        if(freq[a] == freq[b]) {
            return a > b;
        }

        return freq[a] < freq[b];
    });

    return nums;
}

int main() {

    vector<int> nums = {1,1,2,2,2,3};

    vector<int> ans = frequencySort(nums);

    cout << "Frequency Sorted Array: ";

    for(int x : ans) {
        cout << x << " ";
    }

    return 0;
}
