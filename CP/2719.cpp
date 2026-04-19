#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
long long dp[24][2][2][199];
int mod=1000000007;
int helper(string &s,int max_sum,int min_sum,int idx,bool tgt,bool lz,int sum){
    if(idx==s.size())return (sum<=max_sum&&sum>=min_sum)?1:0;
    if(dp[idx][tgt][lz][sum]!=-1)return dp[idx][tgt][lz][sum];
    int lb=0;
    int ub=(tgt)?s[idx]-'0':9;
    long long res=0;
    for(int i=lb;i<=ub;i++){
        if(i+sum>max_sum)continue;
        res=(res+helper(s,max_sum,min_sum,idx+1,tgt&&i==ub,lz&&i==0,sum+i))%mod;
    }
    return dp[idx][tgt][lz][sum]=res;
}
int count(string num1, string num2, int min_sum, int max_sum) {
    memset(dp,-1,sizeof(dp));
    int y=helper(num2,max_sum,min_sum,0,1,1,0);
    memset(dp,-1,sizeof(dp));
    int z=helper(num1,max_sum,min_sum,0,1,1,0);
    long long ans=(y-z)%mod;
    if(ans<0)ans+=mod;
    int sum=0;
    for (char c:num1) {
        sum+=(c-'0');
    }
    if(sum>=min_sum&&sum<=max_sum)ans=(ans+1)%mod;
    return ans;
}

int main(){
    cout<<count("1","12",1,8);
}