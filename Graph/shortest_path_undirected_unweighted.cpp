#include <bits/stdc++.h>
using namespace std;
vector<int> shortestPath(vector<vector<int>>& adj, int src) {
    int n=adj.size();
    vector<int>dis(n,INT_MAX);
    dis[src]=0;
    queue<pair<int,int>>qu;
    qu.push({src,0});
    while(!qu.empty()){
        int node=qu.front().first;
        int dist=qu.front().second;
        qu.pop();
        for(auto it:adj[node]){
            if(dist+1<dis[it]){
                qu.push({it,dist+1});
                dis[it]=dist+1;
            }
        }
    }
    for(int i=0;i<n;i++){
        if(dis[i]==INT_MAX)dis[i]=-1;
    }
    return dis;
}
int main(){
    vector<vector<int>> graph = {
    {1, 3},
    {0, 2},
    {1, 6},
    {0, 4},
    {3, 5},
    {4, 6},
    {2, 5, 7, 8},
    {6, 8},
    {7, 6}
    };
    vector<int>ans=shortestPath(graph,0);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}
