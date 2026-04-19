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
int depth(Node* root,int &sum){
    if(root==NULL)return 0;
    int ls=max(0,depth(root->left,sum));
    int rs=max(0,depth(root->right,sum));
    sum=max(sum,ls+rs+root->data);
    return max(ls,rs)+root->data;
}
int maxPathSum(Node* root) {
    int sum=INT_MIN;
    int sum1=depth(root,sum);
    return sum;
}
int main(){
    Node* root = new Node(-10);
    root->left = new Node(20);
    root->right = new Node(9);
    root->left->left = new Node(15);
    root->left->right = new Node(7);
    cout<<maxPathSum(root);
    return 0;
}