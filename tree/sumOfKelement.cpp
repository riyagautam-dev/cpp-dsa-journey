
#include <iostream>
using namespace std;
struct Node{
    int data ;
    Node* left,*right;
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
    else
    root->right=insert(root->right,val);
   return root;
}
void inorder(Node* root,int k,int &count,long long &sum){
    if(root ==NULL || count>=k)
    return;
    inorder(root->left,k,count,sum);
    if(count<k){
        sum+=root->data;
        count++;
    }
    inorder(root->right,k,count,sum);
    
}

int main()
{
int n,val,k;
cin>>n;
Node* root=NULL;
for(int i=0;i<n;i++){
    cin>>val;
    root=insert(root,val);
}
cin>>k;
int count=0;
long long sum=0;
inorder(root,k,count,sum);
cout<<sum;
return 0 ;
}
