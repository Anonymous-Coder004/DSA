#include <bits/stdc++.h>
using namespace std;
void helper(int i,int j,int dx[],int dy[],int m,int n,vector<vector<int>>&vis,vector<vector<char>>& board){
    for(int d=0;d<8;d++){
        int ni=i+dx[d];
        int nj=j+dy[d];
        if(ni>=0&&ni<m&&nj>=0&&nj<n&&board[ni][nj]=='L'&&!vis[ni][nj]){
            vis[ni][nj]=1;
            helper(ni,nj,dx,dy,m,n,vis,board);
        }
    }
}
int numEnclaves(vector<vector<char>>& board) {
    int ans=0;
    int m=board.size();
    int n=board[0].size();
    int dx[]={1,-1,0,0,-1,-1,1,1};
    int dy[] = {0, 0, 1, -1,-1,1,-1,1};
    vector<vector<int>>vis(m,vector<int>(n,0));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(board[i][j]=='L'&&!vis[i][j]){
                vis[i][j]=1;
                ans++;
                helper(i,j,dx,dy,m,n,vis,board);
            }
        }
    }
    return ans;
} 
int main(){
    vector<vector<char>> grid = {
    {'L', 'L', 'W', 'W', 'W'},
    {'W', 'L', 'W', 'W', 'L'},
    {'L', 'W', 'W', 'L', 'L'},
    {'W', 'W', 'W', 'W', 'W'},
    {'L', 'W', 'L', 'L', 'W'}
    };
    cout<<numEnclaves(grid);
}