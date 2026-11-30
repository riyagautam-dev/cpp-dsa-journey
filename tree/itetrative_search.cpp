
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    int index;
    Node* left;
    Node* right;
    
    Node(int value, int idx) {
        data = value;
        index = idx;
        left = right = NULL;
    }
};
Node* insert(Node* root, int target, int idx) {

    if (root == NULL) {
        return new Node(target, idx);
    }

    if (target < root->data) {
        root->left = insert(root->left, target, idx);
    }
    else {
        root->right = insert(root->right, target, idx);
    }

    return root;
}
int search(Node* root, int target) {

    while (root != NULL) {

        if (root->data == target) {
            return root->index;
        }

        else if (target < root->data) {
            root = root->left;
        }

        else {
            root = root->right;
        }
    }

    return -1;
}

int main() {

    int arr[] = {6, 8, 7, 16, 18, 97, 74, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        root = insert(root, arr[i], i);
    }
    int target = 97;

    int result = search(root, target);

    if (result != -1) {
        cout << "Element found at index: " << result << endl;
    }
    else {
        cout << "Element not found" << endl;
    }

    return 0;
}
