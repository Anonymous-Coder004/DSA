#include <bits/stdc++.h>
using namespace std;
int helper(int ind,int last,vector<int>&nums,vector<vector<int>>&memo){
    if(ind==nums.size())return 0;
    if(memo[ind][last+1]!=-1)return memo[ind][last+1];
    int pick=0;
    if(last==-1||nums[ind]>nums[last])pick=1+helper(ind+1,ind,nums,memo);
    int not_pick=helper(ind+1,last,nums,memo);
    return memo[ind][last+1]=max(pick,not_pick);
}
int lengthOfLIS_tabulation_better(vector<int>& nums) {
    int n=nums.size();
    vector<int>dp(n,1);
    for(int i=0;i<n;i++){
        for(int prev=0;prev<i;prev++){
            if(nums[prev]<nums[i])dp[i]=max(dp[i],dp[prev]+1);
        }
    }
    int ans=dp[0];
    for(int i=0;i<n;i++){
        ans=max(ans,dp[i]);
    }
    return ans;
}
int lengthOfLIS_tabulation(vector<int>& nums) {
    int n=nums.size();
    vector<vector<int>>memo(n+1,vector<int>(n+1,0));
    for(int ind=n-1;ind>=0;ind--){
        for(int last=ind-1;last>=-1;last--){
            int pick=0;
            if(last==-1||nums[ind]>nums[last])pick=1+memo[ind+1][ind+1];
            int not_pick=memo[ind+1][last+1];
            memo[ind][last+1]=max(pick,not_pick);
        }
    }
    return memo[0][-1+1];
}
int lengthOfLIS(vector<int>& nums) {
    vector<vector<int>>memo(nums.size(),vector<int>(nums.size()+1,-1));
    return helper(0,-1,nums,memo);
}
int lengthOfLIS_binarysearch(vector<int>& nums) {
    vector<int>temp;
    temp.push_back(nums[0]);
    for(int i=1;i<nums.size();i++){
        if(nums[i]>temp.back())temp.push_back(nums[i]);
        else{
            auto ind=lower_bound(temp.begin(),temp.end(),nums[i]);
            if (ind != temp.end()) {
                *ind = nums[i]; // Dereference the iterator to assign the value
            }
        }
    }
    return temp.size();
}
int main(){
    vector<int>nums={10,9,2,5,3,7,101,18};
    cout<<lengthOfLIS_binarysearch(nums);
}