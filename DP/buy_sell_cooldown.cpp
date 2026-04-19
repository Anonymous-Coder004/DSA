#include <bits/stdc++.h>
using namespace std;
int helper(int ind,int buy,int cool,vector<int>&prices,vector<vector<vector<int>>>&memo){
    if(ind==prices.size())return 0;
    if(memo[ind][buy][cool]!=-1)return memo[ind][buy][cool];
    if(cool==1)return memo[ind][buy][cool]=helper(ind+1,buy,0,prices,memo);
    if(buy)return memo[ind][buy][cool]=max(helper(ind+1,0,0,prices,memo)-prices[ind],helper(ind+1,1,0,prices,memo));
    else return memo[ind][buy][cool]=max(helper(ind+1,1,1,prices,memo)+prices[ind],helper(ind+1,0,0,prices,memo));
}
int maxProfit_space(vector<int>& prices) {
    vector<vector<int>>ahead(2,vector<int>(2,0));vector<vector<int>>curr(2,vector<int>(2,0));
    for(int ind=prices.size()-1;ind>=0;ind--){
        for(int buy=0;buy<= 1;buy++){
            for(int cool=0;cool<=1;cool++){
                if(cool==1)curr[buy][cool]=ahead[buy][0];
                else if(buy)curr[buy][cool]=max(ahead[0][0]-prices[ind],ahead[1][0]);
                else curr[buy][cool]=max(ahead[1][1]+prices[ind],ahead[0][0]);
            }
        }
        ahead=curr;
    }
    return ahead[1][0];
}
int maxProfit_space_better(vector<int>& prices) {
    vector<int>curr(2,0);vector<int>ahead1(2,0);vector<int>ahead2(2,0);
    for(int ind=prices.size()-1;ind>=0;ind--){
        for(int buy=0;buy<= 1;buy++){
            if(buy)curr[buy]=max(ahead1[0]-prices[ind],ahead1[1]);
            else curr[buy]=max(ahead2[1]+prices[ind],ahead1[0]);
        }
        
        ahead2=ahead1;
        ahead1=curr;
    }
    return ahead1[1];
}
int maxProfit_tabulation(vector<int>& prices) {
    vector<vector<vector<int>>>memo(prices.size()+1,vector<vector<int>>(2,vector<int>(2,0)));
    for(int ind=prices.size()-1;ind>=0;ind--){
        for(int buy=0;buy<= 1;buy++){
            for(int cool=0;cool<=1;cool++){
                if(cool==1)memo[ind][buy][cool]=memo[ind+1][buy][0];
                else if(buy)memo[ind][buy][cool]=max(memo[ind+1][0][0]-prices[ind],memo[ind+1][1][0]);
                else memo[ind][buy][cool]=max(memo[ind+1][1][1]+prices[ind],memo[ind+1][0][0]);
            }
        }
    }
    return memo[0][1][0];
}
int maxProfit(vector<int>& prices) {
    vector<vector<vector<int>>>memo(prices.size()+1,vector<vector<int>>(2,vector<int>(2,-1)));
    return helper(0,1,0,prices,memo);
}
int main(){
    vector<int>prices={1,2,3,0,2};
    cout<<maxProfit_space_better(prices);
}
