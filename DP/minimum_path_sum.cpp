#include <bits/stdc++.h>
using namespace std;
int helper(int i,int j,vector<vector<int>>& grid,vector<vector<int>>& memo){
    if(i==0&&j==0)return grid[0][0];
    if(i<0||j<0)return 1e9;
    if(memo[i][j]!=-1)return memo[i][j];
    int left=helper(i,j-1,grid,memo);
    int up=helper(i-1,j,grid,memo);
    return memo[i][j]=grid[i][j]+min(left,up);
}
int minPathSum_space(vector<vector<int>>& grid) {
    int m=grid.size();
    int n=grid[0].size();
    vector<int>prev(n,0);
    for(int i=0;i<m;i++){
        vector<int>temp(n,0);
        for(int j=0;j<n;j++){
            if(i==0&&j==0){
                temp[j]=grid[0][0];
                continue;
            }
            int left=1e9;int up=1e9;
            if(j>0)left=temp[j-1];
            if(i>0)up=prev[j];
            temp[j]=grid[i][j]+min(left,up);
        }
        prev=temp;
    }
    return prev[n-1];
}
int minPathSum_tabulation(vector<vector<int>>& grid) {
    int m=grid.size();
    int n=grid[0].size();
    vector<vector<int>>memo(m,vector<int>(n,-1));
    memo[0][0]=grid[0][0];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(i==0&&j==0)continue;
            int left=1e9;int up=1e9;
            if(j>0)left=memo[i][j-1];
            if(i>0)up=memo[i-1][j];
            memo[i][j]=grid[i][j]+min(left,up);
        }
    }
    return memo[m-1][n-1];
}
int minPathSum(vector<vector<int>>& grid) {
    int m=grid.size();
    int n=grid[0].size();
    vector<vector<int>>memo(m,vector<int>(n,-1));
    return helper(m-1,n-1,grid,memo);
}
int main(){
    vector<vector<int>> grid = {
    {1, 3, 1},
    {1, 5, 1},
    {4, 2, 1}
    };
    cout<<minPathSum_space(grid);
}