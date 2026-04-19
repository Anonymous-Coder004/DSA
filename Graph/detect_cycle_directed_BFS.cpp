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
bool isCyclic(int V, vector<vector<int>>& edges) {
    vector<vector<int>>adj=adj_con(V,edges);
    int n=adj.size();
    vector<int>indeg(n,0);
    queue<int>qu;
    int c=0;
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
        c++;
    }
    if(c==n)return false;
    return true;
}
int main(){
    int V=6;
    int ed=6;
    vector<vector<int>>edge={{0,1},{0,2},{1,2},{2,0},{2,3}};
    cout<<isCyclic(V,edge);
}