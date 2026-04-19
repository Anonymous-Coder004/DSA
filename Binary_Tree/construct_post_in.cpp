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
Node* buildtree(vector<int>&post,int postS,int postE,vector<int>&in,int inS,int inE,map<int,int>&inmap){
    if(postS>postE||inS>inE)return NULL;
    Node* root=new Node(post[postE]);
    int inroot=inmap[root->data];
    int numsright=inE-inroot;
    root->right=buildtree(post,postE-numsright,postE-1,in,inroot+1,inE,inmap);
    root->left=buildtree(post,postS,postE-1-numsright,in,inS,inroot-1,inmap);
    return root;
}
Node* buildTree(vector<int>& inorder, vector<int>& postorder) {
    map<int,int>inmap;
    for(int i=0;i<inorder.size();i++){
        inmap[inorder[i]]=i;
    }
    return buildtree(postorder,0,postorder.size()-1,inorder,0,inorder.size()-1,inmap);
}
int main(){
    vector<int>post={9,15,7,20,3};
    vector<int>in={9,3,15,20,7};
    Node* root=buildTree(in,post);
    vector<vector<int>>result=levelOrder(root);;
    for(int i=0;i<result.size();i++){
        for(int j=0;j<result[i].size();j++){
            cout<<result[i][j]<<" ";
        }
    }
    return 0;
}