#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
long long dp[11][2][2];
int helper(string &s,int idx,bool tgt,bool lz,unordered_set<int>&st){
    if(idx==s.size())return 1;
    if(dp[idx][tgt][lz]!=-1)return dp[idx][tgt][lz];
    int lb=0;
    int ub=(tgt)?s[idx]-'0':9;
    int res=0;
    for(int i=lb;i<=ub;i++){
        if(!st.count(i)||(!lz&&(i==lb)))continue;
        res+=helper(s,idx+1,tgt&&i==ub,lz&&i==0,st);
    }
    return dp[idx][tgt][lz]=res;
}
int atMostNGivenDigitSet(vector<string>& digits, int n) {
    string s=to_string(n);
    unordered_set<int>st;
    st.insert(0);
    for(int i=0;i<digits.size();i++){
        int x=stoi(digits[i]);
        st.insert(x);
    }
    memset(dp,-1,sizeof(dp));
    return helper(s,0,1,1,st)-1;
}

int main(){
    vector<string>v={"1","7"};
    cout<<atMostNGivenDigitSet(v,231);
}