#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size() - 1;

        while (left < right) {
            int sum = numbers[left] + numbers[right];

            if (sum == target) {
                // Add 1 to each index because the problem uses 1-indexed positions
                return {left + 1, right + 1};
            }
            else if (sum < target) {
                left++;  // Need a larger sum
            }
            else {
                right--; // Need a smaller sum
            }
        }

        return {}; // Fallback (problem guarantees one exact solution)
    }
};

int main() {
    Solution sol;
    vector<int> numbers = {2, 7, 11, 15};
    int target = 9;

    vector<int> result = sol.twoSum(numbers, target);

    cout << "Indices: [" << result[0] << ", " << result[1] << "]" << endl;

    return 0;
}
