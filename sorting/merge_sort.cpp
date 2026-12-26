
#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& nums, int low, int mid, int high) {

    vector<int> temp;

    int i = low;
    int j = mid + 1;

    // Compare both halves
    while(i <= mid && j <= high) {

        if(nums[i] <= nums[j]) {
            temp.push_back(nums[i]);
            i++;
        }
        else {
            temp.push_back(nums[j]);
            j++;
        }
    }

    // Remaining left elements
    while(i <= mid) {
        temp.push_back(nums[i]);
        i++;
    }

    // Remaining right elements
    while(j <= high) {
        temp.push_back(nums[j]);
        j++;
    }

    // Copy back to original array
    for(int k = 0; k < temp.size(); k++) {
        nums[low + k] = temp[k];
    }
}

void mergeSort(vector<int>& nums, int low, int high) {

    // Base case
    if(low >= high) {
        return;
    }

    int mid = low + (high - low) / 2;

    mergeSort(nums, low, mid);
    mergeSort(nums, mid + 1, high);

    merge(nums, low, mid, high);
}

int main() {

    vector<int> nums = {5, 3, 8, 1, 2};

    mergeSort(nums, 0, nums.size() - 1);

    cout << "Sorted Array: ";

    for(int i = 0; i < nums.size(); i++) {
        cout << nums[i] << " ";
    }

    return 0;
}
