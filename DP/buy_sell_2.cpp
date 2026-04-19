#include <bits/stdc++.h>
using namespace std;
int helper(int ind,int buy,vector<int>&prices){
    if(ind==prices.size())return 0;
    if(buy)return max((helper(ind+1,0,prices)-prices[ind]),(helper(ind+1,1,prices)));
    return max((prices[ind]+helper(ind+1,1,prices)),helper(ind+1,0,prices));
}
int maxProfit_rec(vector<int>& prices) {
    return helper(0,1,prices);
}
int maxProfit(vector<int>& prices) {
    int pr=0;
    for(int i=1;i<prices.size();i++){
        if(prices[i-1]<prices[i])pr+=(prices[i]-prices[i-1]);
    }
    return pr;
}
int main(){
    vector<int>price={7,1,5,3,6,4};
    cout<<maxProfit_rec(price);
}