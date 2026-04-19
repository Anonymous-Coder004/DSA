#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> adj_con(int V,vector<vector<int>>&edges){
    vector<vector<int>>adj_list(V);
    for (auto& it: edges) {
        int u = it[0];
        int v = it[1];
        adj_list[u].push_back(v);
        adj_list[v].push_back(u);
    }
    return adj_list;
}
bool helper(vector<vector<int>>& adj,vector<int>&vis,int node,int parent){
    vis[node]=1;
    for(auto it:adj[node]){
        if(it!=parent){
            if(vis[it]==1)return true;
            if(helper(adj,vis,it,node))return true;
        }
    }
    return false;
}
bool detect(int src,vector<vector<int>>&adj,vector<int>&vis){
    if(helper(adj,vis,src,-1))return true;
    return false;
}
bool isCycle(int V, vector<vector<int>>& edges) {
    vector<vector<int>>adj=adj_con(V,edges);
    int n=adj.size();
    vector<int>vis(n,0);
    for(int i=0;i<V;i++){
        if(!vis[i]){
            if(detect(i,adj,vis)==true)return true;
        }
    }
    return false;
}
int main(){
    int V=4;
    int ed=4;
    vector<vector<int>>edge={{0,1},{0,2},{1,2},{2,3}};
    cout<<isCycle(4,edge);
}