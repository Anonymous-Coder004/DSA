#include <bits/stdc++.h>
using namespace std;
int orangesRotting(vector<vector<int>>& grid) {
    int m=grid.size();
    int n=grid[0].size();
    queue<pair<int,int>>qu;
    int x=0;
    int c=0;
    int dx[]={1,-1,0,0};
    int dy[] = {0, 0, 1, -1};
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(grid[i][j]==2)qu.push({i,j});
            if(grid[i][j]==1)x++;
        }
    }
    if(x==0)return 0;
    if(qu.empty())return -1;
    while(!qu.empty()){
        int s=qu.size();
        for(int i=0;i<s;i++){
            int p=qu.front().first;
            int q=qu.front().second;
            qu.pop();
            for(int d = 0; d < 4; ++d){
                int ni = p + dx[d];
                int nj = q + dy[d];
                if(ni >= 0 && ni < m && nj >= 0 && nj < n && grid[ni][nj] == 1){
                    grid[ni][nj] = 2;
                    x--;
                    qu.push({ni, nj});
                }
            }
        }
        if(!qu.empty())c++;
    }
    if(x!=0)return -1;
    return c;

}
int main(){
    vector<vector<int>>grid={{2,1,1},{0,1,1},{1,0,1}};
    cout<<orangesRotting(grid);
}