#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int helper(int ind,int prev,vector<int>&nums,int n,vector<vector<int>>&dp){
    if(ind==n)return (prev==0)?0:1;
    if(dp[ind][prev]!=-1)return dp[ind][prev];
    int not_take=helper(ind+1,prev,nums,n,dp);
    int take=0;
    if(nums[ind]==0){
        if(prev!=4){
            int x;
            if(prev==0)x=3;
            else if(prev==3)x=4;
            else x=3;
            take=helper(ind+1,x,nums,n,dp);
        }
    }
    else{
        if(prev!=2){
            int x;
            if(prev==0)x=1;
            else if(prev==1)x=2;
            else x=1;
            take=helper(ind+1,x,nums,n,dp);
        }
    }
    return dp[ind][prev]=take+not_take;
}
int countStableSubsequences(vector<int>& nums) {
    int n=nums.size();
    vector<vector<int>>dp(n,vector<int>(5,-1));
    for(int i=0;i<n;i++){
        if(nums[i]&1)nums[i]=1;
        else nums[i]=0;
    }
    return helper(0,0,nums,n,dp);
}

int main(){
    vector<int>nums1={2,3,4,2};
    cout<<countStableSubsequences(nums1);
}