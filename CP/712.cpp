#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
int helper(int i,int j,string &s1,string &s2,vector<int>&pre_s1,vector<int>&pre_s2,vector<vector<int>>&dp){
    if(i<0){
        if(j>=0)return pre_s2[j];
        else return 0;
    }
    if(j<0){
        if(i>=0)return pre_s1[i];
        else return 0;
    }
    if(dp[i+1][j+1]!=-1)return dp[i+1][j+1];
    if(s1[i]==s2[j]){
        return dp[i+1][j+1]=helper(i-1,j-1,s1,s2,pre_s1,pre_s2,dp);
    }
    else {
        return dp[i+1][j+1]=min((int)s1[i]+helper(i-1,j,s1,s2,pre_s1,pre_s2,dp),(int)s2[j]+helper(i,j-1,s1,s2,pre_s1,pre_s2,dp));
    }
}
int minimumDeleteSum(string s1, string s2) {
    int m=s1.size();
    int n=s2.size();
    vector<int>pre_s1(m),pre_s2(n);
    vector<vector<int>>dp(m+1,vector<int>(n+1,-1));
    pre_s1[0]=(int)s1[0];
    pre_s2[0]=(int)s2[0];
    for(int i=1;i<m;i++){
        pre_s1[i]=pre_s1[i-1]+(int)s1[i];
    }
    for(int i=1;i<n;i++){
        pre_s2[i]=pre_s2[i-1]+(int)s2[i];
    }
    return helper(m-1,n-1,s1,s2,pre_s1,pre_s2,dp);
}
int main(){
    string s1="delete";
    string s2="leet";
    cout<<minimumDeleteSum(s1,s2);
}