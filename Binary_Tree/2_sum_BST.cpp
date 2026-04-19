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
bool findTarget(Node* root, int k) {
    unordered_set<int>s;
    if(root==NULL)return false;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        int size=q.size();
        for(int i=0;i<size;i++){
            Node* curr=q.front();
            q.pop();
            if(s.find(k-curr->data)!=s.end())return true;
            s.insert(curr->data);
            if(curr->left!=NULL)q.push(curr->left);
            if(curr->right!=NULL)q.push(curr->right);
        }
    }
    return false;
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
    cout<<findTarget(root,80);
}
