#include <bits/stdc++.h>
using namespace std;
int swimInWater(vector<vector<int>>& grid) {
    int m=grid.size();
    int n=grid[0].size();
    int dx[]={0,1,0,-1};
    int dy[] = {1,0,-1,0};
    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;
    vector<vector<int>>dis(m,vector<int>(n,1e9));
    pq.push({grid[0][0],{0,0}});
    dis[0][0]=grid[0][0];
    while(!pq.empty()){
        int dist=pq.top().first;
        int i=pq.top().second.first;
        int j=pq.top().second.second;
        pq.pop();
        if(i==m-1&&j==n-1)return dist;
        for(int d=0;d<4;d++){
            int ni=i+dx[d];
            int nj=j+dy[d];
            if(ni>=0&&ni<m&&nj>=0&&nj<n&&dis[ni][nj]>max(dist,grid[ni][nj])){
                dis[ni][nj]=max(dist,grid[ni][nj]);
                pq.push({dis[ni][nj],{ni,nj}});
            }
        }
    }
    return dis[m-1][n-1];
}
int main(){
    vector<vector<int>> grid = {
    {0, 1, 2, 3, 4},
    {24, 23, 22, 21, 5},
    {12, 13, 14, 15, 16},
    {11, 17, 18, 19, 20},
    {10, 9, 8, 7, 6}
    };
    cout<<swimInWater(grid);
}
