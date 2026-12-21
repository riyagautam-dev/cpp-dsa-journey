#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low = 0, high = nums.size() - 1;
        
        while (low <= high) {
            int mid = low + (high - low) / 2;
            
            // अगर mid पर ही target मिल गया, तो उसका index वापस कर दो
            if (nums[mid] == target) {
                return mid;
            }
            
            // चेक करो कि बायाँ हिस्सा (left half) sorted है या नहीं
            if (nums[low] <= nums[mid]) {
                // अगर target इस sorted हिस्से की रेंज में आता है
                if (target >= nums[low] && target < nums[mid]) {
                    high = mid - 1; // बाईं तरफ ढूँढो
                } else {
                    low = mid + 1;  // दाईं तरफ ढूँढो
                }
            } 
            // नहीं तो दायाँ हिस्सा (right half) पक्का sorted होगा
            else {
                // अगर target इस sorted हिस्से की रेंज में आता है
                if (target > nums[mid] && target <= nums[high]) {
                    low = mid + 1;  // दाईं तरफ ढूँढो
                } else {
                    high = mid - 1; // बाईं तरफ ढूँढो
                }
            }
        }
        
        // अगर नंबर कहीं नहीं मिला तो -1 वापस करो
        return -1;
    }
};

int main() {
    Solution sol;

   
    vector<int> nums1 = {4, 5, 6, 7, 0, 1, 2};
    int target1 = 0;
    cout << "Test 1 Output: " << sol.search(nums1, target1) << endl; // Output: 4

   
    vector<int> nums2 = {4, 5, 6, 7, 0, 1, 2};
    int target2 = 3;
    cout << "Test 2 Output: " << sol.search(nums2, target2) << endl; // Output: -1

    return 0;
}
