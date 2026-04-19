#include <bits/stdc++.h>
using namespace std;
int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
    int n=grid.size();
    if(grid[0][0]==1||grid[n-1][n-1]==1)return -1;
    int dx[]={1,-1,0,0,-1,-1,1,1};
    int dy[] = {0, 0, 1, -1,-1,1,-1,1};
    vector<vector<int>>dis(n,vector<int>(n,1e9));
    queue<pair<int,pair<int,int>>>pq;
    pq.push({0,{0,0}});
    dis[0][0]=0;
    while(!pq.empty()){
        int dist=pq.front().first;
        int i=pq.front().second.first;
        int j=pq.front().second.second;
        pq.pop();
        for(int d=0;d<8;d++){
            int ni=i+dx[d];
            int nj=j+dy[d];
            if(ni>=0&&ni<n&&nj>=0&&nj<n&&grid[ni][nj]==0&&dis[ni][nj]>dist+1){
                dis[ni][nj]=dist+1;
                pq.push({dist+1,{ni,nj}});
            }
        }
    }
    if(dis[n-1][n-1]==1e9)return -1;
    return dis[n-1][n-1]+1;
}
int main(){
    vector<vector<int>> grid = {
    {0, 0, 0},
    {1, 1, 0},
    {1, 1, 0}
    };
    cout<<shortestPathBinaryMatrix(grid);
}