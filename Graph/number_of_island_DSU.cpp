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
vector<int> numOfIslands(int n, int m, vector<vector<int>> &operators) {
    DisjointSet ds(n*m-1);
    vector<vector<int>>vis(n,vector<int>(m,0));
    int dx[]={1,-1,0,0};
    int dy[] = {0, 0, 1, -1};
    int cnt=0;
    vector<int>ans;
    for(auto it:operators){
        int node=it[0]*m+it[1];
        if(vis[it[0]][it[1]])continue;
        vis[it[0]][it[1]]=1;
        cnt++;
        for(int d=0;d<4;d++){
            int ni = it[0] + dx[d];
            int nj = it[1] + dy[d];
            if(ni >= 0 && ni < n && nj >= 0 && nj < m && vis[ni][nj] == 1){
                int neigh_node=ni*m+nj;
                if(ds.findPar(neigh_node)==ds.findPar(node)){
                    ans.push_back(cnt);
                    continue;
                }
                else{
                    ds.unionBySize(node,neigh_node);
                    cnt--;
                }
            }
        }
        ans.push_back(cnt);
    }
    return ans;
        
}
int main(){
    vector<vector<int>>operators={{1,1},{0,1},{3,3},{3,4}};
    vector<int>ans=numOfIslands(4,5,operators);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}