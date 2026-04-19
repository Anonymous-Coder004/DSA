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
bool detect(int src,vector<vector<int>>&adj,vector<int>&vis){
    vis[src]=1;
    queue<pair<int,int>>q;
    q.push({src,-1});
    while(!q.empty()){
        int node=q.front().first;
        int ch=q.front().second;
        q.pop();
        for(auto it:adj[node]){
            if(it!=ch){
                if(vis[it]==1)return true;
                vis[it]=1;
                q.push({it,node});
            }
        }
    }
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