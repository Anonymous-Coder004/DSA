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
Node* help(Node* root){
    if(!root->right)return root;
    return help(root->right);
}
Node* helper(Node* root){
    if(!root->left)return root->right;
    else if(!root->right)root->left;
    else{
        Node* right=root->right;
        Node* lastright=help(root->left);
        lastright->right=right;
    }
    return root->left;
}
vector<vector<int>> levelOrder(Node* root) {
    vector<vector<int>>ans;
    if(root==NULL)return ans;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        int size=q.size();
        vector<int>level;
        for(int i=0;i<size;i++){
            Node* curr=q.front();
            q.pop();
            if(curr->left!=NULL)q.push(curr->left);
            if(curr->right!=NULL)q.push(curr->right);
            level.push_back(curr->data);
        }
        ans.push_back(level);
    }
    return ans;
}
Node* deleteNode(Node* root, int key) {
    if(root==NULL)return NULL;
    if(root->data==key)return helper(root);
    Node* curr=root;
    while(root){
        if(root->data>key){
            if(root->left&&root->left->data==key){
                root->left=helper(root->left);
                break;
            }
            else root=root->left;
        }
        else{
            if(root->right&&root->right->data==key){
                root->right=helper(root->right);
                break;
            }
            else root=root->right;
        }
    }
    return curr;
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
    root->right->left->right->right=new Node(68);
    root=deleteNode(root,60);
    vector<vector<int>>result=levelOrder(root);;
    for(int i=0;i<result.size();i++){
        for(int j=0;j<result[i].size();j++){
            cout<<result[i][j]<<" ";
        }
    }
}