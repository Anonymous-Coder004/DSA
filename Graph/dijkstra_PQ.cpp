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
vector<int> dijkstra(int V, vector<vector<int>> &edges, int src) {
    vector<vector<pair<int,int>>>adj=adj_con(V,edges);
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    pq.push({0,src});
    vector<int>dis(V,1e9);
    dis[src]=0;
    while(!pq.empty()){
        int dist=pq.top().first;
        int node=pq.top().second;
        pq.pop();
        for(auto it:adj[node]){
            if(it.second+dist<dis[it.first]){
                dis[it.first]=it.second+dist;
                pq.push({dis[it.first],it.first});
            }
        }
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
    vector<int>ans=dijkstra(6,edges,0);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}