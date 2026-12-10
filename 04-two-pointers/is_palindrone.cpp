#include <iostream>
#include <string>
#include <cctype> // isalnum() aur tolower() ke liye

using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.length() - 1;
        
        while (left < right) {
            // 1. Agar left character alphanumeric nahi hai, toh aage badho
            if (!isalnum(s[left])) {
                left++;
            }
            // 2. Agar right character alphanumeric nahi hai, toh peeche aao
            else if (!isalnum(s[right])) {
                right--;
            }
            // 3. Dono ko lowercase mein convert karke compare karo
            else {
                if (tolower(s[left]) != tolower(s[right])) {
                    return false; // Agar match nahi hua toh palindrome nahi hai
                }
                left++;
                right--;
            }
        }
        
        return true; // Saare characters match ho gaye
    }
};

int main() {
    Solution sol;
    string s = "A man, a plan, a canal: Panama";
    
    if (sol.isPalindrome(s)) {
        cout << "True (Palindrome hai)" << endl;
    } else {
        cout << "False (Palindrome nahi hai)" << endl;
    }
    
    return 0;
}
