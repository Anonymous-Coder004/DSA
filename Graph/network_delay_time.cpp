#include <bits/stdc++.h>
using namespace std;
vector<vector<pair<int,int>>> adj_con(int V,vector<vector<int>>&edges){
    vector<vector<pair<int,int>>>adj_list(V+1);
    for (auto& it: edges) {
        int u = it[0];
        int v = it[1];
        int w = it[2];
        adj_list[u].push_back({v,w});
    }
    return adj_list;
}
int networkDelayTime(vector<vector<int>>& times, int n, int k) {
    vector<vector<pair<int,int>>>adj=adj_con(n,times);
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    vector<int>dis(n+1,1e9);
    dis[k]=0;
    pq.push({0,k});
    while(!pq.empty()){
        int node=pq.top().second;
        int dist=pq.top().first;
        pq.pop();
        for(auto it:adj[node]){
            if(it.second+dist<dis[it.first]){
                dis[it.first]=dist+it.second;
                pq.push({dis[it.first],it.first});
            }
        }
    }
    int ans=INT_MIN;
    for(int i=1;i<dis.size();i++){
        if(dis[i]==1e9)return -1;
        ans=max(ans,dis[i]);
    }
    return ans;
}
int main(){
    vector<vector<int>> times = {
    {2, 1, 1},
    {2, 3, 1},
    {3, 4, 1}
    };
    cout<<networkDelayTime(times,4,2);
}