#include <iostream>
#include <climits> // LLONG_MIN aur LLONG_MAX ke liye
using namespace std;

// Definition for a binary tree node
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution {
public:
    bool isValidBST(TreeNode* root) {
        return check(root, LLONG_MIN, LLONG_MAX);  
    }

    bool check(TreeNode* node, long long low, long long high) {
        if (node == NULL) {
            return true;
        }
        if (node->val <= low || node->val >= high) {
            return false;
        }
        return check(node->left, low, node->val) && check(node->right, node->val, high);
    }
};

int main() {
    Solution sol;

    // Ek valid BST banate hain:
    //       5
    //      / \
    //     3   7
    //    / \
    //   2   4
    TreeNode* root = new TreeNode(5);
    root->left = new TreeNode(3);
    root->right = new TreeNode(7);
    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(4);

    if (sol.isValidBST(root)) {
        cout << "True: Yeh ek valid BST hai." << endl;
    } else {
        cout << "False: Yeh valid BST nahi hai." << endl;
    }

    return 0;
}
