#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
ll dp[20][2][11][2];
ll helper(string &s,int idx,bool tgt,int prev,bool lz){
    if(idx==s.size())return 1;
    if(dp[idx][tgt][prev][lz]!=-1)return dp[idx][tgt][prev][lz];
    int lb=0;
    int ub=(tgt)?s[idx]-'0':9;
    ll res=0;
    for(int i=lb;i<=ub;i++){
        if(i==prev&&!lz)continue;
        res+=helper(s,idx+1,tgt&&i==ub,i,lz&&i==0);
    }
    return dp[idx][tgt][prev][lz]=res;
}
ll solve(ll a,ll b){
    string l=to_string(a-1),r=to_string(b);
    memset(dp,-1,sizeof(dp));
    ll x=helper(r,0,1,10,1);
    memset(dp,-1,sizeof(dp));
    ll y=helper(l,0,1,10,1);
    return x-y;
}
void _144(){
    ll a, b;
    cin >> a >> b;
    cout << solve(a, b);
    return;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    _144();

    return 0;
}