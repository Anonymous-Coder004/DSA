#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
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
bool isleaf(Node* root){
    if(root==NULL)return false;
    return root->left==NULL&&root->right==NULL;
}
int convert(string s){
    int n=s.size();
    int x=1;
    int ans=0;
    for(int i=n-1;i>=0;i--){
        ans+=(s[i]-'0')*x;
        x=x*2;
    }
    return ans;
}
int helper(Node* root,string s){
    if(isleaf(root))return convert(s+to_string(root->data));
    int res=0;
    if(root->left!=NULL)res+=helper(root->left,s+to_string(root->data));
    if(root->right!=NULL)res+=helper(root->right,s+to_string(root->data));
    return res;
}
int sumRootToLeaf(Node* root) {
    string s="";
    return helper(root,s);
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(0);
    root->right = new Node(1);
    root->left->left = new Node(0);
    root->left->right = new Node(1);
    root->right->left = new Node(0);
    root->right->right = new Node(1);
    cout<<sumRootToLeaf(root);
}