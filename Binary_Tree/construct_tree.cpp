#include <bits/stdc++.h>
using namespace std;
struct node{
    int data;
    struct node* left;
    struct node* right;
    node(int val){
        data=val;
        left=NULL;
        right=NULL;
    }
};
void inorderTraversal(node* root,vector<int>&result){
    if (root == NULL) return;
    inorderTraversal(root->left, result);
    result.push_back(root->data);
    inorderTraversal(root->right, result);
}
void create_tree(node* root0, vector<int> &v){
    deque<node*> que;
   que.push_back(root0);
   
   int i=0;
   while(!que.empty()) {
       node* cur = que.front();
       que.pop_front();
       
       if((2*i + 1) < 7) {
           cur->left = new node(v[2*i + 1]);
           que.push_back(cur->left);
       }
       if((2*i + 2) < 7) {
           cur->right = new node(v[2*i + 2]);
           que.push_back(cur->right);
       }
       i++;
   }
   
}
int main(){
    vector<int>v={1,2,3,4,5,6,7};
    node* root=new node(v[0]);
    create_tree(root,v);
    vector<int> inorderResult;
    inorderTraversal(root, inorderResult);

    cout << "Inorder Traversal Stored in Vector: ";
    for (int val : inorderResult) {
        cout << val << " ";
    }
    return 0;
}