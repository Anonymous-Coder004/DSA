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
int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
    vector<vector<pair<int,int>>>adj=adj_con(n,flights);
    queue<vector<int>>qu;
    vector<int>dis(n,1e9);
    dis[src]=0;
    qu.push({0,src,0});
    while(!qu.empty()){
        int st=qu.front()[0];
        int node=qu.front()[1];
        int dist=qu.front()[2];
        qu.pop();
        if(st>k)continue;
        for(auto it:adj[node]){
            if(dis[it.first]>dist+it.second){
                dis[it.first]=dist+it.second;
                qu.push({st+1,it.first,dis[it.first]});
            }
        }
    }
    if(dis[dst]==1e9)return -1;
    return dis[dst];
}
int main(){
    vector<vector<int>> flights = {
    {0, 1, 100},
    {1, 2, 100},
    {2, 0, 100},
    {1, 3, 600},
    {2, 3, 200}
    };
    cout<<findCheapestPrice(4,flights,0,3,1);
}