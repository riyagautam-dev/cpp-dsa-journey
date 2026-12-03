#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data=val;
        left=right=NULL;
        
    }
    
};
Node* insert(Node* root,int val){
    if(root==NULL)
    return new Node(val);
    if(val<root->data)
    root->left=insert(root->left,val);
    else if(val>root->data)
    root->right=insert(root->right,val);
    return root;
}
void inorder(Node* root){
    if(root==NULL)
    return;
    //inorder(root->left);
    
    static bool first=true;
    inorder(root->left);
    if(!first) 
    cout<<" ";
    cout<<root->data;
    first=false;
    inorder(root->right);
}
int main(){
    int key,val;
    cin>>key;
    Node* root =NULL;
    while(cin>>val){
        root=insert(root,val);
    }
        root=insert(root,key);
        inorder(root);
        return 0;
    
}
