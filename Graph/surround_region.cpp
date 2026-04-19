#include <bits/stdc++.h>
using namespace std;
void helper(int i,int j,int dx[],int dy[],int m,int n,vector<vector<int>>&vis,vector<vector<char>>& board){
    for(int d=0;d<4;d++){
        int ni=i+dx[d];
        int nj=j+dy[d];
        if(ni>=0&&ni<m&&nj>=0&&nj<n&&board[ni][nj]=='O'&&!vis[ni][nj]){
            vis[ni][nj]=1;
            helper(ni,nj,dx,dy,m,n,vis,board);
        }
    }
}
void solve(vector<vector<char>>& board) {
    int m=board.size();
    int n=board[0].size();
    int dx[]={1,-1,0,0};
    int dy[] = {0, 0, 1, -1};
    vector<vector<int>>vis(m,vector<int>(n,0));
    for(int j=0;j<n;j++){
        if(board[0][j]=='O'&&!vis[0][j]){
            vis[0][j]=1;
            helper(0,j,dx,dy,m,n,vis,board);
        }
        if(board[m-1][j]=='O'&&!vis[m-1][j]){
            vis[m-1][j]=1;
            helper(m-1,j,dx,dy,m,n,vis,board);
        }
    }
    for(int i=0;i<m;i++){
        if(board[i][0]=='O'&&!vis[i][0]){
            vis[i][0]=1;
            helper(i,0,dx,dy,m,n,vis,board);
        }
        if(board[i][n-1]=='O'&&!vis[i][n-1]){
            vis[i][n-1]=1;
            helper(i,n-1,dx,dy,m,n,vis,board);
        }
    }
    for(int i=0;i<board.size();i++){
        for(int j=0;j<board[0].size();j++){
            if(board[i][j]=='O'&&!vis[i][j])board[i][j]='X';
        }
    }

}
int main(){
    vector<vector<char>> board = {
    {'X','X','X','X'},
    {'X','O','O','X'},
    {'X','X','O','X'},
    {'X','O','X','X'}
    };
    solve(board);
    for(int i=0;i<board.size();i++){
        for(int j=0;j<board[0].size();j++){
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
}