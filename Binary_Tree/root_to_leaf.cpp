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
bool isleaf(Node* root){
    if(root==NULL)return false;
    return root->left==NULL&&root->right==NULL;
}
void helper(Node* root,vector<vector<int>>&ans,vector<int>&ds){
    if(isleaf(root)){
        ds.push_back(root->data);
        ans.push_back(ds);
        return;
    }
    ds.push_back(root->data);
    if(root->left){
        helper(root->left,ans,ds);
        ds.pop_back();
    }
    if(root->right){
        helper(root->right,ans,ds);
        ds.pop_back();
    }
}
vector<vector<int>> Paths(Node* root) {
    vector<vector<int>>ans;
    vector<int>ds;
    helper(root,ans,ds);
    return ans;
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    vector<vector<int>>result=Paths(root);;
    for(int i=0;i<result.size();i++){
        for(int j=0;j<result[i].size();j++){
            cout<<result[i][j]<<" ";
        }
    }
    return 0;
}