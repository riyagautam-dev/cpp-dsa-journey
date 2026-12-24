#include <iostream>
#include <vector>
#include <algorithm> // *max_element() ke liye
using namespace std;

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long hours = 0;

            for (int i = 0; i < piles.size(); i++) {
                // Ceiling division: ceil(piles[i] / mid)
                hours += (piles[i] + mid - 1) / mid;
            }

            if (hours <= h) {
                high = mid - 1; // Speed kam karke aur chhoti speed try karein
            }
            else {
                low = mid + 1;  // Speed badhayein kyunki time zyada lag raha hai
            }
        }

        return low;
    }
};

int main() {
    Solution sol;

    // Sample input: bananas ke piles aur total hours 'h'
    vector<int> piles = {3, 6, 7, 11};
    int h = 8;

    int minSpeed = sol.minEatingSpeed(piles, h);

    cout << "Minimum Eating Speed (k): " << minSpeed << " bananas/hour" << endl;

    return 0;
}
