#include <bits/stdc++.h>
using namespace std;
int helper(int i,int j,vector<vector<int>>&obstacleGrid,vector<vector<int>>&memo){
    if(i<0||j<0)return 0;
    if(obstacleGrid[i][j]==1)return memo[i][j]=0;
    if(i==0&&j==0)return 1;
    if(memo[i][j]!=-1)return memo[i][j];
    int left=helper(i,j-1,obstacleGrid,memo);
    int right=helper(i-1,j,obstacleGrid,memo);
    return memo[i][j]=left+right;
}
int uniquePathsWithObstacles_space(vector<vector<int>>& obstacleGrid) {
    int m=obstacleGrid.size();
    int n=obstacleGrid[0].size();
    vector<int>prev(n,0);
    for(int i=0;i<m;i++){
        vector<int>temp(n,0);
        for(int j=0;j<n;j++){
            if(obstacleGrid[i][j]==1){
                temp[j]=0;
                continue;
            }
            if(i==0&&j==0){
                temp[j]=1;
                continue;
            }
            int left=0;int up=0;
            if(j>0)left=temp[j-1];
            if(i>0)up=prev[j];
            temp[j]=left+up;
        }
        prev=temp;
    }
    return prev[n-1];
}
int uniquePathsWithObstacles_tabulation(vector<vector<int>>& obstacleGrid) {
    int m=obstacleGrid.size();
    int n=obstacleGrid[0].size();
    vector<vector<int>>memo(m,vector<int>(n,-1));
    memo[0][0]=1;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(obstacleGrid[i][j]==1)memo[i][j]=0;

        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(i==0&&j==0)continue;
            if(obstacleGrid[i][j]==1)continue;
            int left=0;int up=0;
            if(j>0)left=memo[i][j-1];
            if(i>0)up=memo[i-1][j];
            memo[i][j]=left+up;
        }
    }
    return memo[m-1][n-1];
}
int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
    vector<vector<int>>memo(obstacleGrid.size(),vector<int>(obstacleGrid[0].size(),-1));
    return helper(obstacleGrid.size()-1,obstacleGrid[0].size()-1,obstacleGrid,memo);
}
int main(){
    vector<vector<int>> obstacleGrid = {
    {0, 0, 0},
    {0, 1, 0},
    {0, 0, 0}
    };
    cout<<uniquePathsWithObstacles_space(obstacleGrid);
}