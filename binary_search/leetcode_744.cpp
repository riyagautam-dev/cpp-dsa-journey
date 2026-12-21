#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int upperBound(vector<char>& letters, char target) {
        int low = 0;
        int high = letters.size();
        
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (letters[mid] > target) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }

    char nextGreatestLetter(vector<char>& letters, char target) {
        int first = upperBound(letters, target);
        
        if (first == letters.size()) {
            return letters[0];
        }
        
        return letters[first];
    }
};

int main() {
    Solution sol;
   
    vector<char> letters1 = {'c', 'f', 'j'};
    char target1 = 'c';
    cout << "Test 1 Output: " << sol.nextGreatestLetter(letters1, target1) << endl; // Output: f

  
    vector<char> letters2 = {'c', 'f', 'j'};
    char target2 = 'z';
    cout << "Test 2 Output: " << sol.nextGreatestLetter(letters2, target2) << endl; // Output: c

    return 0;
}
