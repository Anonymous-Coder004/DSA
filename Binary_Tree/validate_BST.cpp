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
bool isValidBST(Node* root) {
    Node* chk=new Node(INT_MIN);
    bool ans=true;
    Node* curr=root;
    while(curr!=NULL){
        if(!curr->left){
            if(curr->data>chk->data);
            else ans=false;
            chk=curr;
            curr=curr->right;
        }
        else{
            Node* prev=curr->left;
            while(prev->right&&prev->right!=curr){
                prev=prev->right;
            }
            if(!prev->right){
                prev->right=curr;
                curr=curr->left;
            }
            else{
                prev->right=NULL;
                if(curr->data>chk->data);
                else ans=false;
                chk=curr;
                curr=curr->right;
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
    cout<<isValidBST(root);
}