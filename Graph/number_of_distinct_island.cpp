#include <bits/stdc++.h>
using namespace std;
void helper(int i,int j,int dx[],int dy[],int m,int n,int &baser,int &basec,vector<vector<int>>&vis,vector<vector<int>>& board,set<vector<pair<int,int>>>&s,vector<pair<int,int>>&v){
    for(int d=0;d<4;d++){
        int ni=i+dx[d];
        int nj=j+dy[d];
        if(ni>=0&&ni<m&&nj>=0&&nj<n&&board[ni][nj]==1&&!vis[ni][nj]){
            vis[ni][nj]=1;
            v.push_back({ni-baser,nj-basec});   
            helper(ni,nj,dx,dy,m,n,baser,basec,vis,board,s,v);
        }
    }
}
int countDistinctIslands(vector<vector<int>>& board) {
    set<vector<pair<int,int>>>s;
    int m=board.size();
    int n=board[0].size();
    int dx[]={0,1,0,-1};
    int dy[] = {1,0,-1,0};
    vector<pair<int,int>>v;
    vector<vector<int>>vis(m,vector<int>(n,0));  
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(board[i][j]==1&&!vis[i][j]){
                int baser=i;
                int basec=j;
                vis[i][j]=1;
                v.push_back({0,0});
                helper(i,j,dx,dy,m,n,baser,basec,vis,board,s,v);
                s.insert(v);
                v.clear();
            }
        }
    }
    return s.size();
        
}
int main(){
    vector<vector<int>> grid = {
            {1, 1, 0, 1, 1},
            {1, 0, 0, 0, 0},
            {0, 0, 0, 0, 1},
            {1, 1, 0, 1, 1}
    };
    cout<<countDistinctIslands(grid);
}