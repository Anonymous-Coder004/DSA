#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> adj_con(int V,vector<vector<int>>&edges){
    vector<vector<int>>adj_list(V);
    for (auto& it: edges) {
        int u = it[0];
        int v = it[1];
        adj_list[u].push_back(v);
    }
    return adj_list;
}
void helper(int node,vector<vector<int>>&adj,vector<int>&vis,stack<int>&st){
    vis[node]=1;
    for(auto it:adj[node]){
        if(!vis[it])helper(it,adj,vis,st);
    }
    st.push(node);
}
vector<int> topoSort(int V, vector<vector<int>>& edges) {
    vector<vector<int>>adj=adj_con(V,edges);
    int n=adj.size();
    vector<int>vis(n,0);
    stack<int>st;
    vector<int>ans;
    for(int i=0;i<n;i++){
        if(!vis[i]){
            helper(i,adj,vis,st);
        }
    }
    while(!st.empty()){
        ans.push_back(st.top());
        st.pop();
    }
    return ans;
}
int main(){
    int V=6;
    int ed=6;
    vector<vector<int>>edge={{1,3},{2,3},{4,1},{4,0},{5,0},{5,2}};
    vector<int>ans=topoSort(6,edge);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}