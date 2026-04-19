#include <bits/stdc++.h>
using namespace std;
int helper(int i,int j,vector<int>&nums,vector<vector<int>>&memo){
    if(i>j)return 0;
    if(memo[i][j]!=-1)return memo[i][j];
    int maxi=-1e9;
    for(int ind=i;ind<=j;ind++){
        int cost=nums[i-1]*nums[ind]*nums[j+1]+helper(i,ind-1,nums,memo)+helper(ind+1,j,nums,memo);
        maxi=max(maxi,cost);
    }
    return memo[i][j]=maxi;
}
int maxCoins_tabulation(vector<int>& nums) {
    vector<vector<int>>memo(nums.size()+2,vector<int>(nums.size()+2,0));
    nums.insert(nums.begin(),1);
    nums.push_back(1);
    for(int i=nums.size()-2;i>=1;i--){
        for(int j=1;j<nums.size()-1;j++){
            if(i>j)continue;
            int maxi=-1e9;
            for(int ind=i;ind<=j;ind++){
                int cost=nums[i-1]*nums[ind]*nums[j+1]+memo[i][ind-1]+memo[ind+1][j];
                maxi=max(maxi,cost);
            }
            memo[i][j]=maxi;
        }
    }
    return memo[1][nums.size()-2];
}
int maxCoins(vector<int>& nums) {
    vector<vector<int>>memo(nums.size()+2,vector<int>(nums.size()+2,-1));
    nums.insert(nums.begin(),1);
    nums.push_back(1);
    return helper(1,nums.size()-2,nums,memo);
}
int main(){
    vector<int>nums={3,1,5,8};
    cout<<maxCoins_tabulation(nums);
}