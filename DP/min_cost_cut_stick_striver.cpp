#include <bits/stdc++.h>
using namespace std;
int helper(int i,int j,vector<int>&cuts,vector<vector<int>>&memo,int n){
    if(j<i)return 0;
    if(memo[i][j]!=-1)return memo[i][j];
    int mini=1e9;
    for(int k=i;k<=j;k++){
        int steps=cuts[j+1]-cuts[i-1]+helper(i,k-1,cuts,memo,n)+helper(k+1,j,cuts,memo,n);
        mini=min(mini,steps);
    }
    return memo[i][j]=mini;
}
int minCost(int n, vector<int>& cuts) {
    vector<vector<int>>memo(cuts.size()+1,vector<int>(cuts.size()+1,-1));
    cuts.insert(cuts.begin(),0);
    cuts.push_back(n);
    sort(cuts.begin(),cuts.end());
    return helper(1,cuts.size()-2,cuts,memo,n);
}
int minCost_tabulation(int n, vector<int>& cuts) {
    vector<vector<int>>memo(cuts.size()+2,vector<int>(cuts.size()+2,0));
    cuts.insert(cuts.begin(),0);
    cuts.push_back(n);
    sort(cuts.begin(),cuts.end());
    for(int i=cuts.size()-2;i>=1;i--){
        for(int j=1;j<=cuts.size()-2;j++){
            if(j<i)continue;
            int mini=1e9;
            for(int k=i;k<=j;k++){
                int steps=cuts[j+1]-cuts[i-1]+memo[i][k-1]+memo[k+1][j];
                mini=min(mini,steps);
            }
            memo[i][j]=mini;
        }
    }
    return memo[1][cuts.size()-2];
}
int main(){
    vector<int>cuts={5,6,1,4,2};
    int n=9;
    cout<<minCost_tabulation(n,cuts);
}