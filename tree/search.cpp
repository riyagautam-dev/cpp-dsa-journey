#include<iostream>
using namespace std;
class Node{
    public:
    int  data;
    int index;
    Node*left,*right;
    Node(int value,int idx){
        data=value;
        left=right=NULL;
        index=idx;
    }
};
    Node * insert(Node * root,int target,int idx)
    {
        if(root==NULL){
           Node *temp=new Node(target,idx) ;
           return temp;
        }
        if(target<root->data){
            root->left =insert(root->left,target,idx);

        }
        else{
            root->right =insert(root->right,target,idx);
        }
    return root;
    }
  int search(Node*root,int target){
    if(root==NULL || root->data==target){
        return root->index;
    }
    
    if(root->data>target){
        return search(root->left,target);
    }
    else{
        return search(root->right,target);
    }
}
int main(){
    int arr[]={6,8,7,16,18,97,74,9};
    Node *root=NULL;
    for(int i=0;i<8;i++){
        root = insert(root, arr[i], i);
    }

    int result = search(root, 97);

    cout << result << endl;

    return 0;
}

