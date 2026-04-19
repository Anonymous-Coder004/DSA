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
vector<int> inorder(Node* root){
    vector<int>in;
    if(root==NULL)return in;
    stack<Node*>st;
    Node* node=root;
    while(true){
        if(node!=NULL){
            st.push(node);
            node=node->left;
        }
        else{
            if(st.empty())break;
            node=st.top();
            st.pop();
            in.push_back(node->data);
            node=node->right;
        }
    }
    return in;
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    vector<int> inorderResult=inorder(root);

    cout << "Inorder Traversal Stored in Vector: ";
    for (int val : inorderResult) {
        cout << val << " ";
    }
    return 0;
}