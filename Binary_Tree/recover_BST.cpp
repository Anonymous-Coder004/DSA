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
vector<int> inorder(Node* root){
    vector<int>in;
    if(root==NULL)return in;
    stack<Node*>st;
    Node* node=root;
    while(true){
        if(node!=NULL){
            st.push(node);
            node=node->left;
        }
        else{
            if(st.empty())break;
            node=st.top();
            st.pop();
            in.push_back(node->data);
            node=node->right;
        }
    }
    return in;
}
void recoverTree(Node* root) {
    Node* chk=NULL;
    Node* prev1=NULL;
    Node* first=NULL;
    Node* second=NULL;
    Node* curr=root;
    while(curr){
        if(!curr->left){
            if(chk&&curr->data>chk->data);
            else{
                if(!prev1){
                    prev1=chk;
                    first=curr;
                }
                else{
                    second=curr;
                }
            }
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
                else{
                    if(!prev1){
                        prev1=chk;
                        first=curr;
                    }
                    else{
                        second=curr;
                    }
                }
                chk=curr;
                curr=curr->right;
            }
        }
    }
    if(second==NULL){
        int x=prev1->data;
        prev1->data=first->data;
        first->data=x;
    }
    else{
        if(second->data>prev1->data){
            int x=first->data;
            first->data=second->data;
            second->data=x;
        }
        else{
            int x=prev1->data;
            prev1->data=second->data;
            second->data=x;
        }
    }
}
int main(){
    Node* root = new Node(50);
    root->left = new Node(30);
    root->right = new Node(65);

    root->left->left = new Node(20);
    root->left->right = new Node(40);

    root->right->left = new Node(60);
    root->right->right = new Node(80);

    root->right->left->right = new Node(70);
    recoverTree(root);
    vector<int>v=inorder(root);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}