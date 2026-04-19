#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
long long dp[11][2][2][2][1024];
int helper(string &s,int idx,bool tgt,bool rep,bool lz,int mask){
    if(idx==s.size())return !rep;
    if(dp[idx][tgt][rep][lz][mask]!=-1)return dp[idx][tgt][rep][lz][mask];
    int lb=0;
    int ub=(tgt)?s[idx]-'0':9;
    int res=0;
    for(int i=lb;i<=ub;i++){
        if(lz&&i==0){
            res+=helper(s,idx+1,tgt&&i==ub,0,1,mask);
        }
        else {
            int used=1&(mask>>i);
            res+=helper(s,idx+1,tgt&&i==ub,rep||used,0,mask|(1<<i));
        }
    }
    return dp[idx][tgt][rep][lz][mask]=res;
}
int countSpecialNumbers(int n) {
    string s=to_string(n);
    memset(dp,-1,sizeof(dp));
    return helper(s,0,1,0,1,0)-1;
}

int main(){
    cout<<countSpecialNumbers(20);
}