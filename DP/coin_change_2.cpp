#include <bits/stdc++.h>
using namespace std;
int helper(int ind,int amt,vector<int>&coins,vector<vector<int>>&memo){
    if(amt==0)return 1;
    if(ind==0){
        if(amt>=coins[ind]&&amt%coins[ind]==0)return 1;
        return 0;
    }
    if(memo[ind][amt]!=-1)return memo[ind][amt];
    int pick=0;
    if(amt>=coins[ind])pick=helper(ind,amt-coins[ind],coins,memo);
    int not_pick=helper(ind-1,amt,coins,memo);
    return memo[ind][amt]=pick+not_pick;
}
int change_tabulation(int amount,vector<int>& coins) {
    vector<vector<int>>memo(coins.size(),vector<int>(amount+1,0));
    for(int i=0;i<=amount;i++){
        if(i>=coins[0]&&i%coins[0]==0)memo[0][i]=1;
        if(i<coins.size())memo[i][0]=1;
    }
    for(int i=1;i<coins.size();i++){
        for(int j=0;j<=amount;j++){
            int pick=0;
            if(j>=coins[i])pick=memo[i][j-coins[i]];
            int not_pick=memo[i-1][j];
            memo[i][j]=pick+not_pick;
        }
    }
    return memo[coins.size()-1][amount];
}
int change(int amount, vector<int>& coins) {
    vector<vector<int>>memo(coins.size(),vector<int>(amount+1,-1));
    return helper(coins.size()-1,amount,coins,memo);
}
int main(){
    vector<int>coins={1,2,5};
    cout<<change(5,coins);
}