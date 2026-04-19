#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    int i;
    int j;
};
class compare{
    public:
    bool operator()(node* a,node* b){
        return a->data>b->data;
    }
};
vector<int> mergeKArrays(vector<vector<int>> arr, int k) {
    priority_queue<node*,vector<node*>,compare>pq;
    vector<int>ans;
    for(int i=0;i<k;i++){
        node* x=new node();
        x->data=arr[i][0];
        x->i=i;
        x->j=0;
        pq.push(x);
    }
    while(!pq.empty()){
        node* ch=pq.top();
        ans.push_back(ch->data);
        pq.pop();
        if(ch->j+1<arr[ch->i].size()){
            node* x=new node();
            x->data=arr[ch->i][ch->j+1];
            x->i=ch->i;
            x->j=ch->j+1;
            pq.push(x);
        }
    }
    return ans;
}
int main(){
    vector<vector<int>>arr={{1,2,3},{4,5,6},{7,8,9}};
    int k=3;
    vector<int>ans=mergeKArrays(arr,k);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}