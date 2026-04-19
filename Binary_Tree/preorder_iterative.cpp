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
vector<int> preorder(Node* root){
    vector<int>pre;
    if(root==NULL)return pre;
    stack<Node*>st;
    st.push(root);
    while(!st.empty()){
        root=st.top();
        st.pop();
        pre.push_back(root->data);
        if(root->right!=NULL)st.push(root->right);
        if(root->left!=NULL)st.push(root->left);
    }
    return pre;
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    vector<int> inorderResult=preorder(root);

    cout << "Inorder Traversal Stored in Vector: ";
    for (int val : inorderResult) {
        cout << val << " ";
    }
    return 0;
}