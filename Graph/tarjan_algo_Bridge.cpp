#include <bits/stdc++.h>
using namespace std;
int timer=1;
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
void dfs(int node,int parent,vector<vector<int>>&adj,vector<int>&tin,vector<int>&low,vector<vector<int>>&bridges){
    tin[node]=low[node]=timer;
    timer++;
    for(auto it:adj[node]){
        if(it==parent)continue;
        if(tin[it]==-1){
            dfs(it,node,adj,tin,low,bridges);
            low[node]=min(low[node],low[it]);
            if(low[it]>tin[node]){
                bridges.push_back({node,it});
            }
        }
        else low[node]=min(low[node],low[it]);
    }
}
vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
    vector<vector<int>>adj=adj_con(n,connections);
    vector<int>tin(n,-1),low(n);
    vector<vector<int>>bridges;
    dfs(0,-1,adj,tin,low,bridges);
    return bridges;
}
int main(){
    vector<vector<int>> connections = {
    {0, 1},
    {1, 2},
    {2, 0},
    {1, 3}
    };
    vector<vector<int>>ans=criticalConnections(4,connections);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i][0]<<" "<<ans[i][1];
    }
}