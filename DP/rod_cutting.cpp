#include <bits/stdc++.h>
using namespace std;
int helper(int ind,int amt,vector<int>&price,vector<vector<int>>&memo){
    if(ind==0){
        if(amt>=1)return amt*price[ind];
        return 0; 
    }
    if(memo[ind][amt]!=-1)return memo[ind][amt];
    int not_cut=helper(ind-1,amt,price,memo);
    int cut=0;
    if(amt>ind)cut=helper(ind,amt-ind-1,price,memo)+price[ind];
    return memo[ind][amt]=max(not_cut,cut);
}
int cutRod_space(vector<int>&price) {
    vector<int>prev(price.size()+1,0);
    for(int i=1;i<=price.size();i++){
        prev[i]=i*price[0];
    }
    for(int i=1;i<price.size();i++){
        for(int j=0;j<=price.size();j++){
            int not_pick=prev[j];
            int pick=0;
            if(i<j)pick=prev[j-i-1]+price[i];
            prev[j]=max(not_pick,pick);
        }
    }
    return prev[price.size()];
}
int cutRod_tabulation(vector<int>&price) {
    vector<vector<int>>memo(price.size(),vector<int>(price.size()+1,0));
    for(int i=1;i<=price.size();i++){
        memo[0][i]=i*price[0];
    }
    for(int i=1;i<price.size();i++){
        for(int j=0;j<=price.size();j++){
            int not_pick=memo[i-1][j];
            int pick=0;
            if(i<j)pick=memo[i][j-i-1]+price[i];
            memo[i][j]=max(not_pick,pick);
        }
    }
    return memo[price.size()-1][price.size()];
}
int cutRod(vector<int> &price) {
    vector<vector<int>>memo(price.size(),vector<int>(price.size()+1,-1));
    return helper(price.size()-1,price.size(),price,memo);
}
int main(){
    vector<int>price={1, 5, 8, 9, 10, 17, 17, 20};
    cout<<cutRod_space(price);
}