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
    if(root==NULL||root==p||root==q)return root;
    Node* x=NULL;
    Node* y=NULL;
    if(root->data>p->data&&root->data>q->data){
        x=lowestCommonAncestor(root->left,p,q);
    }
    else if(root->data<p->data&&root->data<q->data){
        y=lowestCommonAncestor(root->right,p,q);
    }
    else {
        x=lowestCommonAncestor(root->left,p,q);
        y=lowestCommonAncestor(root->right,p,q);
    }
    if(x==NULL)return y;
    else if(y==NULL)return x;
    else return root;
}
int main(){
    Node* root = new Node(50);
    root->left = new Node(30);
    root->right = new Node(70);

    root->left->left = new Node(20);
    root->left->right = new Node(40);

    root->right->left = new Node(60);
    root->right->right = new Node(80);

    root->right->left->right = new Node(65);
    cout<<lowestCommonAncestor(root,root->right->left,root->left->right)->data;
}