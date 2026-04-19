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
vector<int> rightSideView(Node* root) {
    map<int,Node*>mpp;
    queue<pair<Node*,int>>q;
    vector<int>ans;
    if(root==NULL)return ans;
    q.push({root,0});
    while(!q.empty()){
        Node* curr=q.front().first;
        int x=q.front().second;
        q.pop();
        mpp[x]=curr;
        if(curr->left)q.push({curr->left,x+1});
        if(curr->right)q.push({curr->right,x+1});
    }
    for(auto it:mpp){
        ans.push_back(it.second->data);
    }
    return ans;
}
void recursive(Node* root,int l,vector<int>&ans){
    if(root==NULL)return;
    if(l==ans.size())ans.push_back(root->data);
    recursive(root->right,l+1,ans);
    recursive(root->left,l+1,ans);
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
    vector<int>ans=rightSideView(root);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}