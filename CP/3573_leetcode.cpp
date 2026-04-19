#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
long long maximumProfit(vector<int>& p, int k) {
    int n=p.size();
    vector<vector<long long>>dp(k+1, vector<long long>(3,-9e18)),curr(k+1, vector<long long>(3,-9e18));
    for(int t=0;t<=k;t++)dp[t][0]=0;
    for(int i=n-1;i>=0;i--){
        curr[k][0] = 0;
        curr[k][1] = -9e18;
        curr[k][2] = -9e18;
        for(int t=k-1;t>=0;t--){
            curr[t][0]=max({p[i]+dp[t][2],-p[i]+dp[t][1],dp[t][0]});
            curr[t][1]=max(p[i]+dp[t+1][0],dp[t][1]);
            curr[t][2]=max(-p[i]+dp[t+1][0],dp[t][2]);
        }
        dp=curr;
    }
    return dp[0][0];
}
int main(){
    vector<int>p={12,16,19,19,8,1,19,13,9};
    int k=3;
    cout<<maximumProfit(p,k);
}



