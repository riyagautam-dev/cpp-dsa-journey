#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node*left,*right;
    Node(int value)//constructor
    {
        left= right = NULL;
        data =value;
    }
};
Node * BinaryTree(){
    int x;
    cin>>x;
    if(x==-1){
        return NULL;
    }
    Node *temp =new Node(x);
    cout<<"enter left child"<<x<<" ";
    temp->left=BinaryTree();
    cout<<"enter right child"<<x<<" ";
    temp->right=BinaryTree();
    return temp;
}

void PreOrder(Node *root){
    if(root==NULL){
        return;
    }
    cout<<root->data<<" ";
    PreOrder(root->left);
    PreOrder(root->right);
};

void InOrder(Node *root){
    if(root==NULL){
        return;
    }
    InOrder(root->left);
    cout<<root->data<<" ";
    InOrder(root->right);

};
void PostOrder(Node *root){
    if(root==NULL){
        return;
    }
    PostOrder(root->left);
    PostOrder(root->right);
    cout<<root->data<<" ";

};


int main(){
    cout<<"enter the root node";
    Node *root;
    root =BinaryTree();




    cout<<"pre order:";
    PreOrder(root);
    cout<<"\nin order:";
    InOrder(root);
    cout<<"\npost order:";
    PostOrder(root);

}