#include <bits/stdc++.h>
using namespace std;
vector<vector<pair<int,int>>> adj_con(int V,vector<vector<int>>&edges){
    vector<vector<pair<int,int>>>adj_list(V);
    for (auto& it: edges) {
        int u = it[0];
        int v = it[1];
        int w = it[2];
        adj_list[u].push_back({v,w});
    }
    return adj_list;
}
void helper(int node,vector<vector<pair<int,int>>>&adj,vector<int>&vis,stack<int>&st){
    vis[node]=1;
    for(auto it:adj[node]){
        if(!vis[it.first])helper(it.first,adj,vis,st);
    }
    st.push(node);
}
vector<int> shortestPath(int V, int E, vector<vector<int>>& edges) {
    vector<vector<pair<int,int>>>adj=adj_con(V,edges);
    int n=adj.size();
    vector<int>dis(n,INT_MAX/2);
    vector<int>vis(n,0);
    dis[0]=0;
    stack<int>st;
    for(int i=0;i<n;i++){
        if(!vis[i]){
            helper(i,adj,vis,st);
        }
    }
    while(!st.empty()){
        int node=st.top();
        st.pop();
        for(auto it:adj[node]){
            if(dis[node]+it.second<dis[it.first]){
                dis[it.first]=dis[node]+it.second;
            }
        }
    }
    for(int i=0;i<n;i++){
        if(dis[i]==INT_MAX/2)dis[i]=-1;
    }
    return dis;
}
int main(){
    vector<vector<int>> edges = {
    {0, 1, 2},
    {0, 4, 1},
    {4, 5, 4},
    {4, 2, 2},
    {1, 2, 3},
    {2, 3, 6},
    {5, 3, 1}
    };
    vector<int>ans=shortestPath(6,7,edges);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}
vector<int> shortestPath_myapproach_BFS(int V, int E, vector<vector<int>>& edges) {
    vector<vector<pair<int,int>>>adj=adj_con(V,edges);
    int n=adj.size();
    vector<int>dis(n,INT_MAX);
    dis[0]=0;
    queue<pair<int,int>>qu;
    qu.push({0,0});
    while(!qu.empty()){
        int node =qu.front().first;
        int dist=qu.front().second;
        qu.pop();
        for(auto it:adj[node]){
            if(dist+it.second<dis[it.first]){
                qu.push({it.first,dist+it.second});
                dis[it.first]=dist+it.second;
            }
        }
    }
    for(int i=0;i<n;i++){
        if(dis[i]==INT_MAX)dis[i]=-1;
    }
    return dis;
}  