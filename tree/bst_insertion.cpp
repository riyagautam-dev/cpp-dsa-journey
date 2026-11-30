#include<iostream>
using namespace std;
class Node{
    public:
    int  data;
    Node*left,*right;
    Node(int value){
        data=value;
        left=right=NULL;
    }
};
    Node * insert(Node * root,int target)
    {
        if(root==NULL){
           Node *temp=new Node(target) ;
           return temp;
        }
        if(target<root->data){
            root->left =insert(root->left,target);

        }
        else{
            root->right =insert(root->right,target);
        }
    return root;
    }
    void InOrder(Node *root){
    if(root==NULL){
        return;
    }
    InOrder(root->left);
    cout<<root->data<<" ";
    InOrder(root->right);


};
int main(){
    int arr[]={6,8,7,16,18,97,74,9};
    Node *root=NULL;
    for(int i=0;i<8;i++){
        root = insert(root,arr[i]);
    }
        InOrder(root);

    

}