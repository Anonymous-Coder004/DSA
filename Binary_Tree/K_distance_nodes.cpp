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
void parentbuild(Node* root,Node* parent,unordered_map<Node*,Node*>&mpp){
    if(!root)return;
    mpp[root]=parent;
    parentbuild(root->left,root,mpp);
    parentbuild(root->right,root,mpp);
}
vector<int> distanceK(Node* root, Node* target, int k) {
    unordered_map<Node*,Node*>mpp;
    parentbuild(root,NULL,mpp);
    queue<Node*>q;
    unordered_set<Node*>v;
    q.push(target);
    v.insert(target);
    int d=0;
    vector<int>ans;
    while(!q.empty()){
        int size=q.size();
        if(d==k)break;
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
        d++;
    }
    while(!q.empty()){
        ans.push_back(q.front()->data);
        q.pop();
    }
    return ans;

}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    vector<int> inorderResult=distanceK(root,root->left->left,2);
    for (int val : inorderResult) {
        cout << val << " ";
    }
    return 0;
}