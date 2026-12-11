#include<iostream>
#include<algorithm>
#include<cctype>
using namespace std;
class Solution {
public:
    bool isVowel(char c) {
        c = tolower(c); // Uppercase ko lowercase mein badal dega
        return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
    }

    string reverseVowels(string s) {
        
       int left=0,right=s.length()-1;
       while(left<right){
          if (!isVowel(s[left])) {
            left++;

          }
          if (!isVowel(s[right])) {
            right--;
          }
         else{
            swap(s[left],s[right]);
            left++;
            right--;
         }

       }
       return s;
        
    }
};
int main() {
    Solution sol;
    
    // Sample input string
    string s = "IceCreAm";
    
    // Function call karke result store karein
    string result = sol.reverseVowels(s);
    
    // Output print karein
    cout << "Original String: " << s << endl;
    cout << "Reversed Vowels: " << result << endl;
    
    return 0;
}