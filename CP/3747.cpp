#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
long long dp[17][2][2];
long long helper(string &s,int idx,bool tgt,bool lz){
    if(idx==s.size())return 1;
    if(dp[idx][tgt][lz]!=-1)return dp[idx][tgt][lz];
    int lb=0;
    int ub=(tgt)?s[idx]-'0':9;
    long long res=0;
    for(int i=lb;i<=ub;i++){
        if(!lz&&i==0)continue;
        res+=helper(s,idx+1,tgt&&(i==ub),lz&&i==0);
    }
    return dp[idx][tgt][lz]=res;
}
long long countDistinct(long long n) {
    string s=to_string(n);
    memset(dp,-1,sizeof(dp));
    return helper(s,0,1,1)-1;  
}

int main(){
    cout<<countDistinct(10);
}