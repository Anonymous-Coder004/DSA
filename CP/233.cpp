#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
long long dp[11][2][10];
int helper(string &s,int idx,bool tgt,int cnt){
    if(idx==s.size())return cnt;
    if(dp[idx][tgt][cnt]!=-1)return dp[idx][tgt][cnt];
    int lb=0;
    int ub=(tgt)?s[idx]-'0':9;
    int res=0;
    for(int i=lb;i<=ub;i++){
        if(i==1)res+=helper(s,idx+1,tgt&&i==ub,cnt+1);
        else res+=helper(s,idx+1,tgt&&i==ub,cnt);
    }
    return dp[idx][tgt][cnt]=res;
}
int countDigitOne(int n) {
    memset(dp,-1,sizeof(dp));
    string s=to_string(n);
    return helper(s,0,1,0);
}

int main(){
    cout<<countDigitOne(13);
}