#include <bits/stdc++.h>
using namespace std;
int spanningTree(int V, vector<vector<int>> adj[]) {
    int sum=0;
    vector<int>vis(V,0);
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    pq.push({0,0});
    while(!pq.empty()){
        int wt=pq.top().first;
        int node=pq.top().second;
        pq.pop();
        if(!vis[node]){
            sum+=wt;
            vis[node]=1;
            for(auto it:adj[node]){
                int v=it[0];
                int w=it[1];
                if(!vis[v]){
                    pq.push({w,v});
                }
            }
        }
    }
    return sum;
}
int main(){
    int V = 3;
    vector<vector<int>> adj[V];
    adj[0].push_back({1, 5});
    adj[1].push_back({0, 5});
    adj[1].push_back({2, 3});
    adj[2].push_back({1, 3});
    adj[0].push_back({2, 1});
    adj[2].push_back({0, 1});
    cout<<spanningTree(3,adj);
}