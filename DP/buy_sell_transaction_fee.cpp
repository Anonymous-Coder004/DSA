#include <bits/stdc++.h>
using namespace std;
int maxProfit(vector<int>& prices, int fee) {
    vector<vector<int>>memo(prices.size()+1,vector<int>(2,0));
    for(int ind=prices.size()-1;ind>=0;ind--){
        memo[ind][1]=max(memo[ind+1][0]-prices[ind],memo[ind+1][1]);
        memo[ind][0]=max(memo[ind+1][1]+prices[ind]-fee,memo[ind+1][0]);
    }
    return memo[0][1];
}
int maxProfit_space(vector<int>& prices, int fee) {
    vector<int>ahead(2,0);vector<int>curr(2,0);
    for(int ind=prices.size()-1;ind>=0;ind--){
        curr[1]=max(ahead[0]-prices[ind],ahead[1]);
        curr[0]=max(ahead[1]+prices[ind]-fee,ahead[0]);
        ahead=curr;
    }
    return ahead[1];
}
int main(){
    vector<int>prices={1,3,2,8,4,9};
    int fee=2;
    cout<<maxProfit(prices,fee);
}