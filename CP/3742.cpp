#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int helper(vector<vector<int>>& grid, int k,int i,int j,int cost,vector<vector<vector<int>>>&dp){
    if(i<0||j<0)return -1e9;
    if(cost+(grid[i][j]==0?0:1)>k)return -1e9;
    if(i==0&&j==0)return grid[i][j];
    if(dp[i][j][cost]!=-1)return dp[i][j][cost];
    int c1=grid[i][j]+helper(grid,k,i-1,j,cost+(grid[i][j]==0?0:1),dp);
    int c2=grid[i][j]+helper(grid,k,i,j-1,cost+(grid[i][j]==0?0:1),dp);
    return dp[i][j][cost]=max(c1,c2);
}
int maxPathScore(vector<vector<int>>& grid, int k) {
    int m=grid.size();
    int n=grid[0].size();
    vector<vector<vector<int>>>dp(m,vector<vector<int>>(n, vector<int>(1001, -1)));
    int ans=helper(grid,k,m-1,n-1,0,dp);
    return (ans<0)?-1:ans;
}

int main(){
    vector<vector<int>> grid = {
        {0, 1},
        {2, 0}
    };
    cout<<maxPathScore(grid,1);
}