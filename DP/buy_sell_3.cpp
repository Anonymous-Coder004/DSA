#include <bits/stdc++.h>
using namespace std;
int helper(int ind,int buy,int tr,vector<int>&prices,vector<vector<vector<int>>>&memo){
    if(tr+1==0||ind==prices.size())return 0;
    if(memo[ind][buy][tr]!=-1)return memo[ind][buy][tr];
    if(buy)return memo[ind][buy][tr]=max((helper(ind+1,0,tr,prices,memo)-prices[ind]),(helper(ind+1,1,tr,prices,memo)));
    return memo[ind][buy][tr]=max((prices[ind]+helper(ind+1,1,tr-1,prices,memo)),helper(ind+1,0,tr,prices,memo));
}
int maxProfit_space(vector<int>& prices) {
    vector<vector<int>>ahead(2,vector<int>(3,0));
    vector<vector<int>>curr(2,vector<int>(3,0));
    for(int ind=prices.size()-1;ind>=0;ind--){
        for(int buy=0;buy<=1;buy++){
            for(int tr=1;tr<=2;tr++){
                if(buy)curr[buy][tr]=max(ahead[0][tr]-prices[ind],ahead[1][tr]);
                else curr[buy][tr]=max(ahead[1][tr-1]+prices[ind],ahead[0][tr]);
            }
        }
        ahead=curr;
    }
    return ahead[1][2];
}
int maxProfit_tabulation(vector<int>& prices) {
    vector<vector<vector<int>>>memo(prices.size()+1,vector<vector<int>>(2,vector<int>(3,0)));
    for(int ind=prices.size()-1;ind>=0;ind--){
        for(int buy=0;buy<=1;buy++){
            for(int tr=1;tr<=2;tr++){
                if(buy)memo[ind][buy][tr]=max(memo[ind+1][0][tr]-prices[ind],memo[ind+1][1][tr]);
                else memo[ind][buy][tr]=max(memo[ind+1][1][tr-1]+prices[ind],memo[ind+1][0][tr]);
            }
        }
    }
    return memo[0][1][2];
}
int maxProfit(vector<int>& prices) {
    vector<vector<vector<int>>>memo(prices.size(),vector<vector<int>>(2,vector<int>(2,-1)));
    return helper(0,1,1,prices,memo);  
}
int main(){
    vector<int>prices={3,3,5,0,0,3,1,4};
    cout<<maxProfit_space(prices);
}