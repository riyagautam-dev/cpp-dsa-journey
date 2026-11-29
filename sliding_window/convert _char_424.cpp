#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include<string>
using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {
        int left = 0;
        int maxfreq = 0;
        int maxlength = 0;
        unordered_map<char, int> freq;

        for(int right = 0; right < s.length(); right++) {
            freq[s[right]]++;
            maxfreq = max(maxfreq, freq[s[right]]);

            int windowlength = right - left + 1;

            if(windowlength - maxfreq > k) {
                freq[s[left]]--;
                left++;
            }

            maxlength = max(maxlength, right - left + 1);
        }

        return maxlength;
    }
};

int main() {
    Solution obj;

    string s = "AABAA";
    int k = 1;

    int ans = obj.characterReplacement(s, k);

    cout << "Longest substring length: " << ans;

    return 0;
}