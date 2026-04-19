#include <bits/stdc++.h>
using namespace std;
bool helper(int ind,int sum,vector<int>& nums,vector<vector<int>>&memo){
    if(sum==0)return true;
    if(ind==0)return nums[0]==sum;
    if(memo[ind][sum]!=-1)return memo[ind][sum];
    bool not_take=helper(ind-1,sum,nums,memo);
    bool take=false;
    if(sum>=nums[ind])take=helper(ind-1,sum-nums[ind],nums,memo);
    return memo[ind][sum]=not_take||take;
}
bool canPartition_tabulation(vector<int>& nums) {
    int sum=0;
    for(int i=0;i<nums.size();i++){
        sum+=nums[i];
    } 
    if(sum%2!=0)return false;
    vector<vector<bool>>memo(nums.size(),vector<bool>((sum/2)+1,0));
    for(int i=0;i<nums.size();i++){
        memo[i][0]=1;
    }
    if(nums[0]<=sum)memo[0][nums[0]]=1;
    for(int i=1;i<nums.size();i++){
        for(int j=1;j<=sum/2;j++){
            bool not_take=memo[i-1][j];
            bool take=false;
            if(j>=nums[i])take=memo[i-1][j-nums[i]];
            memo[i][j]=not_take||take;
        }
    }
    return memo[nums.size()-1][sum/2];
}
bool canPartition(vector<int>& nums) {
    int sum=0;
    for(int i=0;i<nums.size();i++){
        sum+=nums[i];
    } 
    if(sum%2!=0)return false;
    vector<vector<int>>memo(nums.size(),vector<int>((sum/2)+1,-1));
    return helper(nums.size()-1,sum/2,nums,memo);
}
int main(){
    vector<int>arr={1,5,11,5};
    cout<<canPartition_tabulation(arr);
}