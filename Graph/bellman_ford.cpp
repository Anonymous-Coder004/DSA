#include <bits/stdc++.h>
using namespace std;
vector<int> bellmanFord(int V, vector<vector<int>>& edges, int src) {
    vector<int>dis(V,1e8);
    dis[src]=0;
    for(int i=0;i<V-1;i++){
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            int w=it[2];
            if(dis[u]!=1e8&&dis[u]+w<dis[v]){
                dis[v]=dis[u]+w;
            }
        }
    }
    for(auto it:edges){
            int u=it[0];
            int v=it[1];
            int w=it[2];
            if(dis[u]!=1e8&&dis[u]+w<dis[v]){
                return {-1};
            }
    }
    return dis;
}
int main(){
    vector<vector<int>> edges = {
    {1, 3, 2},
    {4, 3, -1},
    {2, 4, 1},
    {1, 2, 1},
    {0, 1, 5}
    };
    vector<int>ans=bellmanFord(5,edges,0);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}