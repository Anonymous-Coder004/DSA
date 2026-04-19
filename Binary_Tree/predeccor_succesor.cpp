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
Node* floor(Node* root, int input) {
    Node* ans=NULL;
if (root == NULL) return NULL;
while(root){
    if(root->data>=input)root=root->left;
    else{
        ans=root;
        root=root->right;
    }
}
if(ans)return ans;
return NULL;
}
Node* Ceil(Node* root, int input) {
    Node* ans=NULL;
    if (root == NULL) return NULL;
    while(root){
        if(root->data<=input)root=root->right;
        else{
            ans=root;
            root=root->left;
        }
        
    }
    if(ans)return ans;
    return NULL;
}
void findPreSuc(Node* root, Node*& pre, Node*& suc, int key){
    pre=floor(root,key);
    suc=Ceil(root,key);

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
    Node* pre;
    Node* suc;
    findPreSuc(root,pre,suc,30);
    cout<<pre->data<<" "<<suc->data;
}