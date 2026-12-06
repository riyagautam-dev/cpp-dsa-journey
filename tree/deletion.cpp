#include<iostream>
#include<vector>
using namespace std;
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

void inorder(Node* root) {

    if(root == NULL) {
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

Node * deleteNode(Node *root, int key) {
    if (root == NULL) {
        return root;
    }

    else if (key < root->data) {
        root->left = deleteNode(root->left, key);
        return root;
    } 
    else if (key > root->data) {
        root->right = deleteNode(root->right, key);
        return root;
    } 
    else {
        //leaf node
        if (root->left == NULL && root->right == NULL) {
            delete root;
            return NULL;
        }
        //node with one child(right child)
        else if(root->left == NULL) {
            Node *temp = root->right;
            delete root;
            return temp;
        }
        //node with one child(left child)
        else if(root->right == NULL) {
            Node *temp = root->left;
            delete root;
            return temp;
        }
        //node with two children
        else {
            //greater element from left subtree
            Node *child = root->left;
            Node *parent = root;//parent of child
            //finding the rightmost child of left subtree
             while(child->right != NULL) {
                parent = child;
                child = child->right;    
        }
        if(parent != root){
            parent->right = child->left;
            child->left = root->left;
            child->right = root->right;
            delete root;
            return child;
        }
        else{
            child->right = root->right;
            delete root;
            return child;
        }
    }
}
};
int main() {

    Node* root = new Node(50);

    root->left = new Node(30);
    root->right = new Node(70);

    root->left->left = new Node(20);
    root->left->right = new Node(40);

    root->right->left = new Node(60);
    root->right->right = new Node(80);

    cout << "Before Deletion: ";

    int key = 50;

    root = deleteNode(root, key);

    cout << "\nAfter Deletion: ";

    inorder(root);

    return 0;
}