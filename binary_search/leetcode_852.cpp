#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int low = 0;
        int high = arr.size() - 1;
        
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] < arr[mid + 1]) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }
        
        return low;
    }
};

int main() {
    // Test case mountain array
    vector<int> arr = {0, 10, 5, 2};
    
    // Solution class ka object banaya
    Solution sol;
    
    // Function call karke peak index store kiya
    int peakIndex = sol.peakIndexInMountainArray(arr);
    
    // Output print kiya
    cout << "Peak Index: " << peakIndex << " (Value: " << arr[peakIndex] << ")" << endl;
    
    return 0;
}
