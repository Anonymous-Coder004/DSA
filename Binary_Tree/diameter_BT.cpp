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
int depth(Node* root,int &d){
    if(root==NULL)return 0;
    int l=depth(root->left,d);
    int r=depth(root->right,d);
    d=max(d,l+r);
    return 1+max(l,r);
}
int isBalanced(Node* root) {
    int d=0;
    int dep=depth(root,d);
    return d;
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    cout<<isBalanced(root);
    return 0;
}