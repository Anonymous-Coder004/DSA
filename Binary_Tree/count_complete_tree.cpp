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
int ht(Node* root){
    int h=0;
    while(root){
        h++;
        root=root->left;
    }
    return h;
}
int htt(Node* root){
    int h=0;
    while(root){
        h++;
        root=root->right;
    }
    return h;
}
int countNodes(Node* root) {
    int ans=1;
    if(root==NULL)return ans;
    int l=ht(root);
    int r=htt(root);
    if(l==r)return (1<<l)-1;
    return 1+countNodes(root->left)+countNodes(root->right);
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    cout<<countNodes(root);
    return 0;
}