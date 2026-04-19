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
bool isSameTree(Node* p,Node* q){
    if(p==NULL||q==NULL)return p==q;
    return (p->data==q->data)&&isSameTree(p->left,q->left)&&isSameTree(p->right,q->right);
}
int main(){
    Node* root1 = new Node(-10);
    root1->left = new Node(20);
    root1->right = new Node(9);
    root1->left->left = new Node(15);
    root1->left->right = new Node(7);
    Node* root2 = new Node(-10);
    root2->left = new Node(20);
    root2->right = new Node(9);
    root2->left->left = new Node(15);
    root2->left->right = new Node(7);
    cout<<isSameTree(root1,root2);
    return 0;
}