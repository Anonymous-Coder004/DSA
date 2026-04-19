#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
long long dp[33][2][2][2];
int helper(string &s,int idx,bool tgt,bool prev,bool one){
    if(idx==s.size())return one;
    if(dp[idx][tgt][prev][one]!=-1)return dp[idx][tgt][prev][one];
    int lb=0;
    int ub=(tgt)?s[idx]-'0':1;
    int res=0;
    for(int i=lb;i<=ub;i++){
        res+=helper(s,idx+1,tgt&&(i==ub),i,one||(prev&&(i==1)));
    }
    return dp[idx][tgt][prev][one]=res;
}
int findIntegers(int n) {
    string s;
    int x=n;
    while(n){
        s+=(1&n)?'1':'0';
        n=n>>1;
    }
    reverse(s.begin(),s.end());
    memset(dp,-1,sizeof(dp));
    return x-helper(s,0,1,0,0)+1;
}

int main(){
    cout<<findIntegers(5);
}