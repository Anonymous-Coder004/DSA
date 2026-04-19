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
bool ispallindrome(vector<int>v){
    int x=0;
    int y=v.size()-1;
    while(x<=y){
        if(v[x]!=v[y])return false;
        x++;
        y--;
    }
    return true;
}
bool isSymmetric(Node* root) {
    queue<Node*>q;
    if(root==NULL)return true;
    q.push(root);
    while(!q.empty()){
        int size=q.size();
        vector<int>v;
        for(int i=0;i<size;i++){
            Node* curr=q.front();
            q.pop();
            if(curr==NULL){
                v.push_back(-101);
                continue;
            }
            v.push_back(curr->data);
            q.push(curr->left);
            q.push(curr->right);
        }
        if(!ispallindrome(v))return false;
    }
    return true;
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(2);
    root->left->left = new Node(3);
    root->left->right = new Node(4);
    root->right->left = new Node(4);
    root->right->right = new Node(3);
    cout<<isSymmetric(root);
}