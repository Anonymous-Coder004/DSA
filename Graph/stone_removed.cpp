#include <bits/stdc++.h>
using namespace std;
class DisjointSet{
public:
    vector<int>par,size;
    DisjointSet(int n){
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
int removeStones(vector<vector<int>>& stones) {
    int maxrow=0;
    int maxcol=0;
    for(auto it:stones){
        maxrow=max(maxrow,it[0]);
        maxcol=max(maxcol,it[1]);
    }
    DisjointSet ds(maxrow+maxcol+1);
    for(auto it:stones){
        int u=it[0];
        int v=it[1]+maxrow+1;
        ds.unionBySize(u,v);
    }
    int cnt=0;
    for(int i=0;i<ds.par.size();i++){
        if(ds.par[i]==i&&ds.size[i]>1)cnt++;
    }
    return stones.size()-cnt;
    
}
int main(){
    vector<vector<int>> stones = {
    {0, 0},
    {0, 1},
    {1, 0},
    {1, 2},
    {2, 1},
    {2, 2}
    };
    cout<<removeStones(stones);
}