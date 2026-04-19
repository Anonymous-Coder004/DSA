#include <bits/stdc++.h>
using namespace std;
int maximumAmount(vector<vector<int>>& coins) {
    int n=coins.size();
    int m=coins[0].size();
    vector<vector<vector<int>>>dp(n,vector<vector<int>>(m,vector<int>(3,0)));
    if(coins[0][0]<0){
        dp[0][0][0]=coins[0][0];
    }
    else {
        dp[0][0][0]=coins[0][0];
        dp[0][0][1]=coins[0][0];
        dp[0][0][2]=coins[0][0];
    }
    for(int j=1;j<m;j++){
        dp[0][j][0]=dp[0][j-1][0]+coins[0][j];
        for(int k=1;k<=2;k++){
            dp[0][j][k]=max(dp[0][j-1][k]+coins[0][j],dp[0][j-1][k-1]+max(coins[0][j],0));
        }
    }
    for(int i=1;i<n;i++){
        dp[i][0][0]=dp[i-1][0][0]+coins[i][0];
        for(int k=1;k<=2;k++){
            dp[i][0][k]=max(dp[i-1][0][k]+coins[i][0],dp[i-1][0][k-1]+max(coins[i][0],0));
        }
    }
    for(int i=1;i<n;i++){
        for(int j=1;j<m;j++){
            dp[i][j][0]=max(dp[i-1][j][0],dp[i][j-1][0])+coins[i][j];
            for(int k=1;k<=2;k++){
                dp[i][j][k]=max(max(dp[i - 1][j][k], dp[i][j - 1][k]) + coins[i][j],
                            max(dp[i - 1][j][k - 1]+max(coins[i][j],0), dp[i][j - 1][k - 1]+max(coins[i][j],0)));
            }
            
        }
    }
    return dp[n-1][m-1][2];
}

int main(){
    vector<vector<int>>grid={{0,1,-1},{1,-2,3},{2,-3,4}};
    cout<<maximumAmount(grid);
}