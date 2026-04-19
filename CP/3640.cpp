#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
long long helper(int i,int tr,vector<int>&nums,int n,vector<vector<long long>>memo){
    if(i==n){
        if(tr==3)return 0;
        else return LONG_LONG_MIN/2;
    }
    if(memo[i][tr]!=LONG_LONG_MIN)return memo[i][tr];
    long long take=LONG_LONG_MIN/2,not_take=LONG_LONG_MIN/2;
    if(tr==0)not_take=helper(i+1,0,nums,n,memo);
    if(tr==3)take=nums[i];
    if(i+1<n){
        if(tr==0&&nums[i]<nums[i+1]){
            take=nums[i]+helper(i+1,1,nums,n,memo);
        }
        else if(tr==1){
            if(nums[i]<nums[i+1])take=nums[i]+helper(i+1,1,nums,n,memo);
            else if(nums[i]>nums[i+1])take=nums[i]+helper(i+1,2,nums,n,memo);
        }
        else if(tr==2){
            if(nums[i]<nums[i+1])take=nums[i]+helper(i+1,3,nums,n,memo);
            else if(nums[i]>nums[i+1])take=nums[i]+helper(i+1,2,nums,n,memo);
        }
        else if(tr==3&&nums[i]<nums[i+1]){
            take=max(take,nums[i]+helper(i+1,3,nums,n,memo));
        }
    }
    return memo[i][tr]=max(take,not_take);
}
long long maxSumTrionic(vector<int>& nums) {
    vector<vector<long long>>memo(nums.size()+1,vector<long long>(4,LONG_LONG_MIN));
    return helper(0,0,nums,nums.size(),memo);
}
long long maxSumTrionic(vector<int>& nums) {
    vector<vector<long long>>dp(nums.size()+1,vector<long long>(4,LONG_LONG_MIN/2));
    dp[nums.size()][3]=0;
    for(int i=nums.size()-1;i>=0;i--){
        for(int tr=0;tr<=3;i++){
            long long take=LONG_LONG_MIN/2,not_take=LONG_LONG_MIN/2;
            if(tr==0)not_take=dp[i+1][0];
            if(tr==3)take=nums[i];
            if(i+1<nums.size()){
                if(tr==0&&nums[i]<nums[i+1]){
                    take=nums[i]+dp[i+1][1];
                }
                else if(tr==1){
                    if(nums[i]<nums[i+1])take=nums[i]+dp[i+1][1];
                    else if(nums[i]>nums[i+1])take=nums[i]+dp[i+1][2];
                }
                else if(tr==2){
                    if(nums[i]<nums[i+1])take=nums[i]+dp[i+1][3];
                    else if(nums[i]>nums[i+1])take=nums[i]+dp[i+1][2];
                }
                else if(tr==3&&nums[i]<nums[i+1]){
                    take=max(take,nums[i]+dp[i+1][3]);
                }
            }
            dp[i][tr]=max(take,not_take);
        }
    }
    return dp[0][0];
}
int main(){
    vector<int>nums={0,-2,-1,-3,0,2,-1};
    cout<<maxSumTrionic(nums);
}