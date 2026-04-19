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
vector<vector<int>> levelOrder(Node* root) {
    vector<vector<int>>ans;
    if(root==NULL)return ans;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        int size=q.size();
        vector<int>level;
        for(int i=0;i<size;i++){
            Node* curr=q.front();
            q.pop();
            if(curr->left!=NULL)q.push(curr->left);
            if(curr->right!=NULL)q.push(curr->right);
            level.push_back(curr->data);
        }
        ans.push_back(level);
    }
    return ans;
}
string serialize(Node* root) {
    string s="";
    if(root==NULL)return s;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        Node* curr=q.front();
        q.pop();
        if(curr==NULL)s.append("#,");
        else s.append(to_string(curr->data)+',');
        if(curr){
            q.push(curr->left);
            q.push(curr->right);
        }
    }
    return s;
}
Node* deserialize(string data) {
    if(data.size()==0)return NULL;
    stringstream s(data);
    string str;
    getline(s,str,',');
    Node* root=new Node(stoi(str));
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        Node* curr=q.front();
        q.pop();
        getline(s,str,',');
        if(str=="#"){
            curr->left=NULL;
        }
        else{
            curr->left=new Node(stoi(str));
            q.push(curr->left);
        }
        getline(s,str,',');
        if(str=="#"){
            curr->right=NULL;
        }
        else{
            curr->right=new Node(stoi(str));
            q.push(curr->right);
        }
    }
    return root;
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    string s=serialize(root);
    Node* root1=deserialize(s);
    vector<vector<int>>result=levelOrder(root1);
    for(int i=0;i<result.size();i++){
        for(int j=0;j<result[i].size();j++){
            cout<<result[i][j]<<" ";
        }
    }
    return 0;
}