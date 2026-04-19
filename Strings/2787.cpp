#include<bits/stdc++.h>
using namespace std;
long long intRoot(long long n, int k) {
    long long low = 1, high = n, ans = 0;
    while (low <= high) {
        long long mid = (low + high) / 2;
        long long p = 1;
        bool overflow = false;

        // compute mid^k safely
        for (int i = 0; i < k; i++) {
            if (p > n / mid) { // prevent overflow
                overflow = true;
                break;
            }
            p *= mid;
        }

        if (!overflow && p <= n) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return ans;
}

int helper(int sum,int j,int x,vector<vector<int>>&dp){
    if(sum==0)return 1;
    if(j==0)return 0;
    if(dp[sum][j]!=-1)return dp[sum][j];
    int take=0;
    if(sum>=pow(j,x)){
        take=helper(sum-pow(j,x),j-1,x,dp);
    }
    int not_take=helper(sum,j-1,x,dp);
    return dp[sum][j]=take+not_take;
}
int numberOfWays_memo(int n, int x) {
    int num=intRoot(n,x);
    vector<vector<int>>dp(n+1,vector<int>(num+1,-1));
    return helper(n,num,x,dp); 
}
int numberOfWays(int n, int x){
    int num=intRoot(n,x);
    vector<vector<int>>dp(n+1,vector<int>(num+1,0));
    for(int j=0;j<=num;j++)dp[0][j]=1;
    for(int sum=1;sum<=n;sum++){
        for(int j=1;j<=num;j++){
            int take=0;
            if(sum>=pow(j,x)){
                take=dp[sum-pow(j,x)][j-1];
            }
            int not_take=dp[sum][j-1];
            dp[sum][j]=take+not_take;
        }
    }
    return dp[n][num];
}
int main(){
    int n=64;
    int x=3;
    cout<<intRoot(213,1);
    cout<<numberOfWays_memo(n,x);
}