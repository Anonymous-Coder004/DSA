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
void parentbuild(Node* root,Node* parent,unordered_map<Node*,Node*>&mpp,int target,Node* &s,int &c){
    if(!root)return;
    c++;
    if(root->data==target)s=root;
    mpp[root]=parent;
    parentbuild(root->left,root,mpp,target,s,c);
    parentbuild(root->right,root,mpp,target,s,c);
}
int minTime(Node* root, int target) {
    int c=0;
    Node* s;
    int ans=-1;
    queue<Node*>q;
    unordered_set<Node*>v;
    unordered_map<Node*,Node*>mpp;
    parentbuild(root,NULL,mpp,target,s,c);
    q.push(s);
    v.insert(s);
    while(!q.empty()){
        int size=q.size();
        ans++;
        while(size--){
            Node* node=q.front();
            q.pop();
            if(node->left&&!v.count(node->left)){
                q.push(node->left);
                v.insert(node->left);
            }
            if(node->right&&!v.count(node->right)){
                q.push(node->right);
                v.insert(node->right);
            }
            if(mpp[node]&&!v.count(mpp[node])){
                q.push(mpp[node]);
                v.insert(mpp[node]);
            }
        }
    }
    return ans;
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->right->left = new Node(7);
    root->left->right->right = new Node(8);
    root->right->right = new Node(6);
    root->right->right->right = new Node(9);
    root->right->right->right->right = new Node(10);
    cout<<minTime(root,1);
    return 0;
}