#include <bits/stdc++.h>
using namespace std;
vector<int>best;
int mini=1e9;
int helper(int i,int j,bool last,vector<vector<int>>& grid,int n,int m,vector<vector<vector<int>>>&dp){
    if(j>=m||i>=n)return 0;
    if(i==(n-1)&&j==(m-1))return 1;
    if(dp[i][j][last]!=-1)return dp[i][j][last];
    int x=0;
    int y=0;
    if(grid[i][j]==1){
        if(last)x=helper(i+1,j,!last,grid,n,m,dp);
        else y=helper(i,j+1,!last,grid,n,m,dp);
    }
    else{
        x=helper(i+1,j,0,grid,n,m,dp);
        y=helper(i,j+1,1,grid,n,m,dp);
    }
    return dp[i][j][last]=x+y;
}
int uniquePaths(vector<vector<int>>& grid) {
    int n=grid.size();
    int m=grid[0].size();
    vector<vector<vector<int>>>dp(n,vector<vector<int>>(m,vector<int>(2,-1)));
    return helper(0,0,1,grid,n,m,dp); 
}

int main(){
    vector<vector<int>>grid={{0,1,0},{0,0,1},{1,0,0}};
    cout<<uniquePaths(grid);
}