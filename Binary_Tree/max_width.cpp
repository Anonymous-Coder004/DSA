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
int widthOfBinaryTree(Node* root) {
    int ans=0;
    if(root==NULL)return ans;
    queue<pair<Node*,int>>q;
    q.push({root,0});
    while(!q.empty()){
        int size=q.size();
        int f;
        int l;
        int m=q.front().second;
        for(int i=0;i<size;i++){
            int curr=q.front().second-m;
            if(i==0)f=curr;
            if(i==size-1)l=curr;
            Node* node=q.front().first;
            q.pop();
            if(node->left){
                q.push({node->left,2*curr+1});
            }
            if(node->right){
                q.push({node->right,2*curr+2});
            }
        }
        ans=max(ans,l-f+1);
    }
    return ans;
}
int main(){
    Node* root = new Node(-10);
    root->left = new Node(20);
    root->right = new Node(9);
    root->left->left = new Node(15);
    root->left->right = new Node(7);
    cout<<widthOfBinaryTree(root);
    return 0;
}