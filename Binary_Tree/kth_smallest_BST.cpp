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
int kthSmallest(Node* root, int k) {
    int c=1;
    Node* curr=root;
    while(curr!=NULL){
        if(!curr->left){
            if(c==k)return curr->data;
            curr=curr->right;
            c++;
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
                if(c==k)return curr->data;
                curr=curr->right;
                c++;
            }
        }
    }
    return -1;
}

int main(){
    Node* root = new Node(3);
    root->left = new Node(1);
    root->right = new Node(4);
    root->left->right = new Node(2);
    cout<<kthSmallest(root,1);
}
int kthSmallest_brute(Node* root, int k) {
    Node* curr=root;
    stack<Node*>st;
    int c=1;
    while(true){
        if(curr){
            st.push(curr);
            curr=curr->left;
        }
        else{
            if(st.empty())break;
            curr=st.top();
            st.pop();
            if(c==k)return curr->data;
            curr=curr->right;
            c++;
        }
    }
    return -1;
}