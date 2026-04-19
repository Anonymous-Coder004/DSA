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
int largestIsland(vector<vector<int>>& grid) {
    int n=grid.size();
    DisjointSet ds(n*n-1);    
    int dx[]={1,-1,0,0};
    int dy[] = {0, 0, 1, -1};
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            int node=i*n+j;
            if(grid[i][j]==1){
                for(int d=0;d<4;d++){
                    int ni=i+dx[d];
                    int nj=j+dy[d];
                    if(ni >= 0 && ni < n && nj >= 0 && nj < n&&grid[ni][nj]==1){
                        int neigh_node=ni*n+nj;
                        ds.unionBySize(node,neigh_node);
                    }
                }
            }
        }
    }
    int max_cnt=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            int node=i*n+j;
            if(grid[i][j]==0){
                int cnt=0;
                unordered_set<int>used;
                for(int d=0;d<4;d++){
                    int ni=i+dx[d];
                    int nj=j+dy[d];
                    int neigh_node=ni*n+nj;
                    if(ni >= 0 && ni < n && nj >= 0 && nj < n&&grid[ni][nj]==1){
                        used.insert(ds.findPar(neigh_node));
                    }
                }
                for(auto it:used){
                    cnt+=ds.size[it];
                }
                max_cnt=max(max_cnt,cnt+1);
            }
            else{
                max_cnt=max(max_cnt,ds.size[ds.findPar(i*n+j)]);
            }
        }
    }
    return max_cnt;

}
int main(){
    vector<vector<int>>grid={{1,0},{0,1}};
    cout<<largestIsland(grid);
}