#include<iostream>
using namespace std;
#include<vector>
#include<stack>

class solution
{
    public:
    struct Node{
        int data;
        Node* left;
        Node* right;
        Node(int val){
            data=val;
            left=right=NULL;
        }
    };
    vector<int> preorder(Node* root)
    {
       
    
         vector<int> ans;
         if(root==NULL){
            return ans;
         }
         stack<Node*> s;
         s.push(root);
       
        while(!s.empty()){
            Node*temp=s.top();
            s.pop();
            ans.push_back(temp->data);
            if(temp->right){
                s.push(temp->right);
            }
            if(temp->left){
                s.push(temp->left);
            }
        }

        return ans;
    }
};

int main()
{
    solution s;

    solution::Node* root = new solution::Node(1);
    root->left = new solution::Node(2);
    root->right = new solution::Node(3);
    root->left->left = new solution::Node(4);
    root->left->right = new solution::Node(5);

    vector<int> ans = s.preorder(root);

    for(int x : ans){
        cout << x << " ";
    }

    return 0;
}

    