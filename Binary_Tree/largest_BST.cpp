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
struct Info {
    bool isBST;
    int size;
    int minVal;
    int maxVal;
    int maxBSTSize;
};
Info helper(Node* root){
    if(root==NULL)return {true,0,INT_MAX,INT_MIN,0};
    Info l=helper(root->left);
    Info r=helper(root->right);
    Info curr;
    if(l.isBST&&r.isBST&&root->data>l.maxVal&&root->data<r.minVal){
        curr.isBST=true;
        curr.size=l.size+r.size+1;
        curr.minVal=min(l.minVal,root->data);
        curr.maxVal=max(r.maxVal,root->data);
        curr.maxBSTSize=(curr.size);
    }
    else{
        curr.isBST=false;
        curr.maxBSTSize=max(l.maxBSTSize,r.maxBSTSize);
    }
    return curr;
}
int largestBst(Node *root){
    Info ans=helper(root);
    return ans.maxBSTSize;
}
int main(){
    Node* root = new Node(6);
    root->left = new Node(7);
    root->right = new Node(3);

    root->left->right = new Node(2);
    root->right->left = new Node(2);
    root->right->right = new Node(4);
    cout<<largestBst(root);
}