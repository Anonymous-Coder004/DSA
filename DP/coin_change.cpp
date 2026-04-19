#include <bits/stdc++.h>
using namespace std;
int helper(int ind,int amt,vector<int>&coins,vector<vector<int>>&memo){
    if(ind==0){
        if(amt%coins[ind]==0)return amt/coins[ind];
        return 1e9;
    }
    if(memo[ind][amt]!=-1)return memo[ind][amt];
    int pick=1e9;
    if(amt>=coins[ind])pick=helper(ind,amt-coins[ind],coins,memo)+1;
    int not_pick=helper(ind-1,amt,coins,memo);
    return memo[ind][amt]=min(pick,not_pick);
}
int coinChange_tabulation(vector<int>& coins, int amount) {
    vector<vector<int>>memo(coins.size(),vector<int>(amount+1,1e9));
    for(int i=0;i<=amount;i++){
        if(i%coins[0]==0)memo[0][i]=i/coins[0];
    }
    for(int i=1;i<coins.size();i++){
        for(int j=0;j<=amount;j++){
            int pick=1e9;
            if(j>=coins[i])pick=memo[i][j-coins[i]]+1;
            int not_pick=memo[i-1][j];
            memo[i][j]=min(pick,not_pick);
        }
    }
    if(memo[coins.size()-1][amount]!=1e9)return memo[coins.size()-1][amount];
    return -1;
}
int coinChange(vector<int>& coins, int amount) {
    vector<vector<int>>memo(coins.size(),vector<int>(amount+1,-1));
    int ans=helper(coins.size()-1,amount,coins,memo);
    if(ans!=1e9)return ans;
    return -1;
}
int main(){
    vector<int>coins={2,5,10,1};
    cout<<coinChange_tabulation(coins,27);
}