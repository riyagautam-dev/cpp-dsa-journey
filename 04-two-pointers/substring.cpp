#include<iostream>
using namespace std;
class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i=0;
        for(int j=0;j<t.length();j++){
            if( i<s.length() && s[i]==t[j]){
                i++;
            }
        
           
        }
        return i==s.length();
        
    }
};
int main() {
    Solution sol;
    
    // Sample inputs
    string s = "abc";
    string t = "ahbgdc";
    
    // Function call karke output check karein
    if (sol.isSubsequence(s, t)) {
        cout << "True (Subsequence hai)" << endl;
    } else {
        cout << "False (Subsequence nahi hai)" << endl;
    }
    
    return 0;
}








