#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        if (n == 0) return 0; // Empty array ke liye safety check
        
        int water = 0;
        int leftmax = 0, rightmax = 0, maxheight = height[0], index = 0;

        // 1. Sabse unchi building (maxheight) ka index dhoondhein
        for (int i = 1; i < n; i++) {
            if (maxheight < height[i]) {
                maxheight = height[i];
                index = i;
            }
        }

        // 2. Left side (0 se index tak) ka paani jodein
        for (int i = 0; i < index; i++) {
            if (leftmax > height[i]) {
                water += leftmax - height[i];
            } else {
                leftmax = height[i];
            }
        }

        // 3. Right side (aakhir n-1 se index tak peeche aate hue) ka paani jodein
        for (int i = n - 1; i > index; i--) {
            if (rightmax > height[i]) {
                water += rightmax - height[i];
            } else {
                rightmax = height[i];
            }
        }

        return water;
    }
};

int main() {
    Solution sol;
    
    // Sample input array
    vector<int> height = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    
    // Function call karke output print karein
    cout << "Total Trapped Water: " << sol.trap(height) << endl;
    
    return 0;
}
