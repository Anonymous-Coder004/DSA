#include <bits/stdc++.h>
using namespace std;

int minCost(vector<vector<int>>& grid) {
    int n = grid.size();
    int m = grid[0].size();
    vector<vector<bitset<1024>>>dp(n,vector<bitset<1024>>(m));
    dp[0][0][grid[0][0]]=1;
    for(int i=0;i<n;i++){
        for(int j=0; j<m;j++){
            if(i==0&&j==0)continue;
            if(i>0){
                for(int x=0;x<1024;x++){
                    if(dp[i-1][j][x]){
                        dp[i][j][x^grid[i][j]]=1;
                    }
                }
            }
            if(j>0){
                for(int x=0;x<1024;x++){
                    if(dp[i][j-1][x]){
                        dp[i][j][x^grid[i][j]]=1;
                    }
                }
            }
        }
    }
    for(int x=0;x<1024;x++){
        if(dp[n-1][m-1][x])return x;
    }
    return -1;
}

int main(){
    vector<vector<int>> grid = {{1,2},{3,4}};
    cout << minCost(grid);
}