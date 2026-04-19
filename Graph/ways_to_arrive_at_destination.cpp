#include <bits/stdc++.h>
using namespace std;
vector<vector<pair<long long,long long>>> adj_con(int V,vector<vector<int>>&edges){
    vector<vector<pair<long long,long long>>>adj_list(V);
    for (auto& it: edges) {
        long long u = it[0];
        long long v = it[1];
        long long w = it[2];
        adj_list[u].push_back({v,w});
        adj_list[v].push_back({u,w});
    }
    return adj_list;
}
int countPaths(int n, vector<vector<int>>& roads) {
    vector<vector<pair<long long,long long>>>adj=adj_con(n,roads);
    priority_queue<pair<long long,long long>,vector<pair<long long,long long>>,greater<pair<long long,long long>>>pq;
    pq.push({0,0});
    vector<long long>dis(n,1e18);
    dis[0]=0;
    vector<long long>cnt(n,1);
    long long mod = 1e9 + 7;
    while(!pq.empty()){
        long long dist=pq.top().first;
        long long node=pq.top().second;
        pq.pop();
        for(auto it:adj[node]){
            if(it.second+dist==dis[it.first]){
                cnt[it.first]=(cnt[it.first]+cnt[node])%mod;
            }
            if(it.second+dist<dis[it.first]){
                cnt[it.first]=cnt[node]%mod;
                dis[it.first]=it.second+dist;
                pq.push({dis[it.first],it.first});
            }
        }
    }
    return cnt[n-1];
}
int main(){
    vector<vector<int>> roads = {
    {0, 6, 7},
    {0, 1, 2},
    {1, 2, 3},
    {1, 3, 3},
    {6, 3, 3},
    {3, 5, 1},
    {6, 5, 1},
    {2, 5, 1},
    {0, 4, 5},
    {4, 6, 2}
    };
    cout<<countPaths(7,roads);
}