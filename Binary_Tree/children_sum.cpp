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
int isSumProperty(Node *root){
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        int s=0;
        Node* curr=q.front();
        q.pop();
        if(!curr->left&&!curr->right)continue;
        if(curr->left){
            s=s+curr->left->data;
            q.push(curr->left);
        }
        if(curr->right){
            s=s+curr->right->data;
            q.push(curr->right);
        }
        if(s!=curr->data)return 0;
    }
    return 1;
}
int main(){
    Node* root = new Node(29);
    root->left = new Node(20);
    root->right = new Node(9);
    root->left->left = new Node(15);
    root->left->right = new Node(5);
    cout<<isSumProperty(root);
    return 0;
}