#include <bits/stdc++.h>
using namespace std;
vector<vector<pair<int,int>>> adj_con(int V,vector<vector<int>>&edges){
    vector<vector<pair<int,int>>>adj_list(V+1);
    for (auto& it: edges) {
        int u = it[0];
        int v = it[1];
        int w = it[2];
        adj_list[u].push_back({v,w});
        adj_list[v].push_back({u,w});
    }
    return adj_list;
}
vector<int> shortestPath(int n, int m, vector<vector<int>>& edges) {
    vector<vector<pair<int,int>>>adj=adj_con(n,edges);
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    pq.push({0,1});
    vector<int>dis(n+1,1e9);
    vector<int>par(n+1,0);
    for(int i=1;i<n;i++){
        par[i]=i;
    }
    dis[1]=0;
    vector<int>ans;
    while(!pq.empty()){
        int dist=pq.top().first;
        int node=pq.top().second;
        pq.pop();
        for(auto it:adj[node]){
            if(it.second+dist<dis[it.first]){
                dis[it.first]=it.second+dist;
                par[it.first]=node;
                pq.push({dis[it.first],it.first});
            }
        }
    }
    if(dis[n]==1e9)return {-1};
    int node=n;
    while(par[node]!=node){
        ans.push_back(node);
        node=par[node];
    }
    ans.push_back(1);
    ans.push_back(dis[n]);
    reverse(ans.begin(),ans.end());
    return ans;
}
int main(){
    vector<vector<int>> edges = {
    {1, 2, 2},
    {2, 5, 5},
    {2, 3, 4},
    {1, 4, 1},
    {4, 3, 3},
    {3, 5, 1}
    };
    vector<int>ans=shortestPath(5,6,edges);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}