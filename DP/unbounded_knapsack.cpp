#include <bits/stdc++.h>
using namespace std;
int helper(int ind,int W,vector<int>&val,vector<int>&wt,vector<vector<int>>&memo){
    if(ind==0){
        if(wt[0]<=W)return (W/wt[0])*val[0];
        return 0;
    }
    if(memo[ind][W]!=-1)return memo[ind][W];
    int not_pick=helper(ind-1,W,val,wt,memo);
    int pick=0;
    if(wt[ind]<=W)pick=val[ind]+helper(ind,W-wt[ind],val,wt,memo);
    return memo[ind][W]=max(pick,not_pick);
}
int knapsack_space(int W, vector<int> &val, vector<int> &wt) {
    vector<int>prev(W+1,0);
    for(int i=0;i<=W;i++){
        if(wt[0]<=i)prev[i]=(i/wt[0])*val[0];
    }
    for(int i=1;i<val.size();i++){
        for(int j=0;j<=W;j++){
            int not_pick=prev[j];
            int pick=0;
            if(wt[i]<=j)pick=prev[j-wt[i]]+val[i];
            prev[j]=max(not_pick,pick);
        }
    }
    return prev[W];
}
int knapsack_tabulation(int W, vector<int> &val, vector<int> &wt) {
    vector<vector<int>>memo(val.size(),vector<int>(W+1,0));
    for(int i=0;i<=W;i++){
        if(wt[0]<=i)memo[0][i]=(i/wt[0])*val[0];
    }
    for(int i=1;i<val.size();i++){
        for(int j=0;j<=W;j++){
            int not_pick=memo[i-1][j];
            int pick=0;
            if(wt[i]<=j)pick=memo[i][j-wt[i]]+val[i];
            memo[i][j]=max(not_pick,pick);
        }
    }
    return memo[val.size()-1][W];
}
int knapSack(vector<int>& val, vector<int>& wt, int W) {
    vector<vector<int>>memo(val.size(),vector<int>(W+1,-1));
    return helper(val.size()-1,W,val,wt,memo);
}
int main(){
    vector<int>val={6, 1, 7, 7};
    vector<int>wt={1, 3, 4, 5};
    int capacity=8;
    cout<<knapsack_space(capacity,val,wt);
}