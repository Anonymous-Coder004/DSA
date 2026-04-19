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
void leftB(Node* root,vector<int>&ans){
    if(root==NULL||root->left==NULL&&root->right==NULL)return;
    ans.push_back(root->data);
    if(root->left!=NULL)leftB(root->left,ans);
    else leftB(root->right,ans);
}
void leaf(Node* root,vector<int>&ans){
    if(root==NULL)return;
    leaf(root->left,ans);
    if(root->left==NULL&&root->right==NULL)ans.push_back(root->data);
    leaf(root->right,ans);
}
void rightB(Node* root,stack<Node*>&st){
    if(root==NULL||root->left==NULL&&root->right==NULL)return;
    st.push(root);
    if(root->right!=NULL)rightB(root->right,st);
    else rightB(root->left,st);
}
vector<int> boundaryTraversal(Node *root) {
    vector<int>ans;
    if(root!=NULL)ans.push_back(root->data);
    stack<Node*>st;
    leftB(root->left,ans);
    leaf(root->left,ans);
    leaf(root->right,ans);
    rightB(root->right,st);
    while(!st.empty()){
        ans.push_back(st.top()->data);
        st.pop();
    }
    return ans;
}
int main(){
    Node* root = new Node(10);
    root->left = new Node(5);
    root->right = new Node(20);
    root->left->left = new Node(3);
    root->left->right = new Node(8);
    root->right->left = new Node(18);
    root->right->right = new Node(25);
    root->left->right->left = new Node(7);
    vector<int>ans=boundaryTraversal(root);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}