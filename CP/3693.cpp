#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int helper(int n,vector<int>&cost,vector<int>&dp){
    if(n==0)return 0;
    if(dp[n]!=-1)return dp[n];
    int x=1e9,y=1e9,z=1e9;
    x=helper(n-1,cost,dp)+cost[n-1]+1;
    if((n-2)>=0)y=helper(n-2,cost,dp)+cost[n-1]+4;
    if((n-3)>=0)z=helper(n-3,cost,dp)+cost[n-1]+9;
    return dp[n]=min({x,y,z});
}
int climbStairs(int n, vector<int>& cost) {
    vector<int>dp(n+1,0);
    int m=n;
    for(int n=1;n<=m;n++){
        int x=1e9,y=1e9,z=1e9;
        x=dp[n-1]+cost[n-1]+1;
        if((n-2)>=0)y=dp[n-2]+cost[n-1]+4;
        if((n-3)>=0)z=dp[n-3]+cost[n-1]+9;
        dp[n]=min({x,y,z});
    }
    return dp[n];
}
int main(){
    vector<int>cost={1,2,3,4};
    cout<<climbStairs(4,cost);
}