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
vector<int> topoSort(int V, vector<vector<int>>& edges) {
    vector<vector<int>>adj=adj_con(V,edges);
    int n=adj.size();
    vector<int>indeg(n,0);
    queue<int>qu;
    vector<int>ans;
    for(auto it:adj){
        for(auto jt:it){
            indeg[jt]++;
        }
    }
    for(int i=0;i<n;i++){
        if(indeg[i]==0)qu.push(i);
    }
    while(!qu.empty()){
        int node=qu.front();
        qu.pop();
        for(auto it:adj[node]){
            indeg[it]--;
            if(indeg[it]==0)qu.push(it);
        }
        ans.push_back(node);
    }
    return ans;
}
int main(){
    int V=6;
    int ed=6;
    vector<vector<int>>edge={{1,3},{2,3},{4,1},{4,0},{5,0},{5,2}};
    vector<int>ans=topoSort(6,edge);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}