#include <bits/stdc++.h>
using namespace std;
int helper(int i,int j,vector<int>&cuts,vector<vector<int>>&memo,int n){
    if(j-i==1)return 0;
    if(memo[i][j]!=-1)return memo[i][j];
    int mini=1e9;
    for(int k=0;k<cuts.size();k++){
        if(cuts[k]>i&&cuts[k]<j){
            int steps=j-i+helper(i,cuts[k],cuts,memo,n)+helper(cuts[k],j,cuts,memo,n);
            mini=min(mini,steps);
        }
    }
    return memo[i][j]=(mini==1e9)?0:mini;
}
int minCost_tabulation(int n, vector<int>& cuts) {
    vector<vector<int>>memo(n+1,vector<int>(n+1,0));
    for(int i=n-1;i>=0;i--){
        for(int j=i+1;j<=n;j++){
            int mini=1e9;
            for(int k=0;k<cuts.size();k++){
                if(cuts[k]>i&&cuts[k]<j){
                    int steps=j-i+memo[i][cuts[k]]+memo[cuts[k]][j];
                    mini=min(mini,steps);
                }
            }
            memo[i][j]=(mini==1e9)?0:mini;
        }
    }
    return memo[0][n];
}
int minCost(int n, vector<int>& cuts) {
    vector<vector<int>>memo(n+1,vector<int>(n+1,-1));
    return helper(0,n,cuts,memo,n);
}
int main(){
    vector<int>cuts={5,6,1,4,2};
    int n=9;
    cout<<minCost_tabulation(n,cuts);
}