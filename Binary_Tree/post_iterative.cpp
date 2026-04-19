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
vector<int> postorder1(Node* root){
    vector<int>post;
    Node* curr=root;
    stack<Node*>st;
    while(curr!=NULL||!st.empty()){
        if(curr!=NULL){
            st.push(curr);
            curr=curr->left;
        }
        else{
            Node* temp=st.top()->right;
            if(temp==NULL){
                temp=st.top();
                st.pop();
                post.push_back(temp->data);
                while(!st.empty()&&temp==st.top()->right){
                    temp=st.top();
                    st.pop();
                    post.push_back(temp->data);
                }  
            }
            else{
                curr=temp;
            }
        }
    }
    return post;
}
vector<int> postorder2(Node* root){
    vector<int>post;
    if(root==NULL)return post;
    stack<Node*>st1,st2;
    st1.push(root);
    while(!st1.empty()){
        root=st1.top();
        st1.pop();
        st2.push(root);
        if(root->left!=NULL)st1.push(root->left);
        if(root->right!=NULL)st1.push(root->right);
    }
    while(!st2.empty()){
        post.push_back(st2.top()->data);
        st2.pop();
    }
    return post;
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    vector<int> inorderResult=postorder1(root);

    cout << "Inorder Traversal Stored in Vector: ";
    for (int val : inorderResult) {
        cout << val << " ";
    }
    return 0;
}