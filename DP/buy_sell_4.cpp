#include <bits/stdc++.h>
using namespace std;
int maxProfit(int k, vector<int>& prices) {
    vector<vector<int>>ahead(2,vector<int>(k+1,0));
    vector<vector<int>>curr(2,vector<int>(k+1,0));
    for(int ind=prices.size()-1;ind>=0;ind--){
        for(int buy=0;buy<=1;buy++){
            for(int tr=1;tr<=k;tr++){
                if(buy)curr[buy][tr]=max(ahead[0][tr]-prices[ind],ahead[1][tr]);
                else curr[buy][tr]=max(ahead[1][tr-1]+prices[ind],ahead[0][tr]);
            }
        }
        ahead=curr;
    }
    return ahead[1][k];
}
int main(){
    vector<int>prices={3,3,5,0,0,3,1,4};
    int k=2;
    cout<<maxProfit(k,prices);
}