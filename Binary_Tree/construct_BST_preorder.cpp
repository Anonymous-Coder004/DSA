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
Node* helper(vector<int>& preorder,int &i,int ub){
    if(i==preorder.size()||preorder[i]>=ub)return NULL;
    Node* root=new Node(preorder[i]);
    i++;
    root->left=helper(preorder,i,root->data);
    root->right=helper(preorder,i,ub);
    return root;                                        
}
Node* bstFromPreorder(vector<int>& preorder) {
    int i=0;
    return helper(preorder,i,INT_MAX);  
}
int main(){
    vector<int>pre={8,5,1,7,10,12};
    Node* root=bstFromPreorder(pre);
    vector<vector<int>>result=levelOrder(root);;
    for(int i=0;i<result.size();i++){
        for(int j=0;j<result[i].size();j++){
            cout<<result[i][j]<<" ";
        }
    }
}