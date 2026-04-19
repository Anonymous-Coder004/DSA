#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int dp[151][151];
int helper(vector<vector<int>>& mat,int idx,int hcf){
    if(idx==mat.size())return hcf==1;
    if(dp[idx][hcf]!=-1)return dp[idx][hcf];
    int res=0;
    for(int i=0;i<mat[idx].size();i++){
        res+=helper(mat,idx+1,__gcd(hcf,mat[idx][i]));
    }
    return dp[idx][hcf]=res;
}
int countCoprime(vector<vector<int>>& mat) {
    memset(dp,-1,sizeof(dp));
    return helper(mat,0,0);
}
int main(){
    vector<vector<int>>mat={{1,2},{3,4}};
    cout<<countCoprime(mat);
}