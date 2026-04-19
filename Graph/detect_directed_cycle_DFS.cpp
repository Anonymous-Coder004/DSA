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
bool helper(vector<vector<int>>& adj,vector<int>&vis,vector<int>&visp,int node){
    vis[node]=1;
    visp[node]=1;
    for(auto it:adj[node]){
        if(!vis[it]){
            if(helper(adj,vis,visp,it))return true;
        }
        else if(vis[it]==1&&visp[it]==1)return true;
    }
    visp[node]=0;
    return false;
}
bool isCyclic(int V, vector<vector<int>> &edges) {
    vector<vector<int>>adj=adj_con(V,edges);
    int n=adj.size();
    vector<int>vis(n,0);
    vector<int>visp(n,0);
    for(int i=0;i<V;i++){
        if(!vis[i]){
            if(helper(adj,vis,visp,i)==true)return true;
        }
    }
    return false;
        
}
int main(){
    int V=4;
    int ed=5;
    vector<vector<int>>edge={{0,1},{0,2},{1,2},{2,0},{2,3}};
    cout<<isCyclic(4,edge);
}