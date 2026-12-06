
#include<iostream>
#include<vector>
#include<stack>
using namespace std;

class solution {
public:
    struct Node {
        int data;
        Node* left;
        Node* right;

        Node(int val) {
            data = val;
            left = right = NULL;
        }
    };

    vector<int> inorder(Node* root) {
        vector<int> ans;

        if(root == NULL) {
            return ans;
        }

        stack<Node*> s;
        stack<int> tempStack;

        s.push(root);
        tempStack.push(0);

        while(!s.empty()) {

            Node* temp = s.top();
            s.pop();

            int flag = tempStack.top();
            tempStack.pop();

            if(flag == 0) {

                if(temp->right) {
                    s.push(temp->right);
                    tempStack.push(0);
                }

                s.push(temp);
                tempStack.push(1);

                if(temp->left) {
                    s.push(temp->left);
                    tempStack.push(0);
                }
            }
            else {
                ans.push_back(temp->data);
            }
        }

        return ans;
    }
};

int main() {
    solution s;

    solution::Node* root = new solution::Node(1);
    root->left = new solution::Node(2);
    root->right = new solution::Node(3);
    root->left->left = new solution::Node(4);
    root->left->right = new solution::Node(5);

    vector<int> ans = s.inorder(root);

    for(int x : ans) {
        cout << x << " ";
    }

    return 0;
}
