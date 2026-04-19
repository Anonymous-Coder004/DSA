#include <bits/stdc++.h>
using namespace std;
class DisjointSet{
    vector<int>par,size;
public:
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
    int countComponents(int n) {
        int cnt = 0;
        for(int i = 0; i < n; i++) {
            if(par[i] == i) cnt++;
        }
        return cnt;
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
class solution{
    public:
        int makeConnected(int n, vector<vector<int>>& connections) {
            DisjointSet ds(n);
            int cnt_e=0;
            for(auto it:connections){
                int u=it[0];
                int v=it[1];
                if(ds.findPar(u)==ds.findPar(v))cnt_e++;
                else ds.unionBySize(u,v);
            }
            int cnt_c=ds.countComponents(n);
            int ans=cnt_c-1;
            if(ans>=cnt_e)return ans;
            return -1;
        }
};
int main(){
    vector<vector<int>>con{{0,1},{0,2},{1,2}};
    solution st;
    cout<<st.makeConnected(4,con);
}
