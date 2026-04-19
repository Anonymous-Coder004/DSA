#include <bits/stdc++.h>
using namespace std;
class DisjointSet{
    vector<int>par,rank,size;
public:
    DisjointSet(int n){
        rank.resize(n+1,0);
        par.resize(n+1);
        size.resize(n+1);
        for(int i=0;i<=n;i++){
            par[i]=i;
            size[i]=1;
        }
    }
    int findPar(int node){
        if(node==par[node])return node;
        return par[node]=findPar(par[node]);
    }
    void unionByRank(int u,int v){
        int ul_u=findPar(u);
        int ul_v=findPar(v);
        if(ul_u==ul_v)return;
        if(rank[ul_u]<rank[ul_v]){
        par[ul_u]=ul_v;
        }
        else if(rank[ul_v]<rank[ul_u]){
        par[ul_v]=ul_u;
        }
        else{
        par[ul_v]=ul_u;
        rank[ul_u]++;
        } 
    }
    void unionBySize(int u,int v){
        int ul_u=findPar(u);
        int ul_v=findPar(v);
        if(ul_u==ul_v)return;
        if(size[ul_u]<size[ul_v]){
            par[ul_u]=ul_v;
            size[ul_v]+=size[ul_u];
        }
        else{
            par[ul_v]=ul_u;
            size[ul_u]+=size[ul_v];
        }
    }
};
int spanningTree(int V, vector<vector<int>> adj[]) {
    vector<pair<int,pair<int,int>>>edges;
    for(int i=0;i<V;i++){
        for(auto it:adj[i]){
            int wt=it[1];
            int adjnode=it[0];
            int node=i;
            edges.push_back({wt,{node,adjnode}});
        }
    }
    DisjointSet ds(V);
    sort(edges.begin(),edges.end());
    int mstwt=0;
    for(auto it:edges){
        int wt=it.first;
        int u=it.second.first;
        int v=it.second.second;
        if(ds.findPar(u)!=ds.findPar(v)){
            mstwt+=wt;
            ds.unionBySize(u,v);
        }
    }
    return mstwt;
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