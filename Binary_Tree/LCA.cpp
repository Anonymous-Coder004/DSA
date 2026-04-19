#include <bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    struct Node* left;
    struct Node* right;
    Node(int val){
        data=val;
        left=NULL;
        right=NULL;
    }
};
Node* lowestCommonAncestor(Node* root,Node* p,Node* q) {
    Node* ans;
    if(root==NULL||root==p||root==q)return root;
    Node* x=lowestCommonAncestor(root->left,p,q);
    Node* y=lowestCommonAncestor(root->right,p,q);
    if(x==NULL)return y;
    else if(y==NULL)return x;
    else return root;
}
int main(){
    Node* root = new Node(-10);
    root->left = new Node(20);
    root->right = new Node(9);
    root->left->left = new Node(15);
    root->left->right = new Node(7);
    Node* ans=lowestCommonAncestor(root,root->left->left,root->left->right);
    cout<<ans->data;
    return 0;
}