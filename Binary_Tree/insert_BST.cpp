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
Node* insertIntoBST(Node* root, int val) {
    Node* root1=root;
    if(!root)return new Node(val);
     while(root){
        if(root->data>val){
            if(root->left)root=root->left;
            else{
                root->left=new Node(val);
                break;
            }
        }
        else{
            if(root->right)root=root->right;
            else{
                root->right=new Node(val);
                break;
            }
        }
     }
     return root1; 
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
    root=insertIntoBST(root,68);
    vector<vector<int>>result=levelOrder(root);;
    for(int i=0;i<result.size();i++){
        for(int j=0;j<result[i].size();j++){
            cout<<result[i][j]<<" ";
        }
    }
}