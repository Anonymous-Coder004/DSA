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
void inorderTraversal(Node* root,vector<int>&result){
    if (root == NULL) return;
    inorderTraversal(root->left, result);
    result.push_back(root->data);
    inorderTraversal(root->right, result);
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    vector<int> inorderResult;
    inorderTraversal(root, inorderResult);

    cout << "Inorder Traversal Stored in Vector: ";
    for (int val : inorderResult) {
        cout << val << " ";
    }
    return 0;
}