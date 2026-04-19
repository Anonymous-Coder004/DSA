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
    int countComponents(int n) {
        int cnt = 0;
        for(int i = 0; i < n; i++) {
            if(par[i] == i) cnt++;
        }
        return cnt;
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
int main(){
    DisjointSet ds(7);
    ds.unionBySize(1,2);
    ds.unionBySize(2,3);
    ds.unionBySize(4,5);
    ds.unionBySize(6,7);
    ds.unionBySize(5,6);
    if(ds.findPar(3)==ds.findPar(7))cout<<"same";
    else cout<<"not same";  
    ds.unionBySize(3,7);
    if(ds.findPar(3)==ds.findPar(7))cout<<"same";
    else cout<<"not same";
}