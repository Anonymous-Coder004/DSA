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
int depth(Node* root){
    if(root==NULL)return 0;
    int l=depth(root->left);
    int r=depth(root->right);
    if (l==-1||r==-1)return -1;
    if(abs(l-r)<=1)return 1+max(l,r);
    else return -1;
}
bool isBalanced(Node* root) {
    if(depth(root)!=-1)return true;
    else return false;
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