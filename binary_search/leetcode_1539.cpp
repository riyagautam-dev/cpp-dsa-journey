#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int low = 0;
        int high = arr.size() - 1;
        
        while (low <= high) {
            int mid = low + (high - low) / 2;
            int missing = arr[mid] - (mid + 1);
            
            if (missing < k) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        
        return low + k;
    }
};

int main() {
    Solution sol;
    
    // Example 1
    vector<int> arr1 = {2, 3, 4, 7, 11};
    int k1 = 5;
    cout << "Example 1 Output: " << sol.findKthPositive(arr1, k1) << endl; // Expected: 9
    
    // Example 2 (Edge case)
    vector<int> arr2 = {1, 2, 3, 4};
    int k2 = 2;
    cout << "Example 2 Output: " << sol.findKthPositive(arr2, k2) << endl; // Expected: 6
    
    return 0;
}
