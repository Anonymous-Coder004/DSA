#include <bits/stdc++.h>
using namespace std;
int helper(int ind,vector<int>&nums,vector<int>&memo){
    if(ind==0)return nums[0];
    if(ind<0)return 0;
    if(memo[ind]!=-1)return memo[ind];
    int pick=helper(ind-2,nums,memo)+nums[ind];
    int not_pick=helper(ind-1,nums,memo);
    return memo[ind]=max(pick,not_pick);
}
int rob_space(vector<int>& nums) {
    int prev2=0;
    int prev=nums[0];
    int curr;
    int n=nums.size();
    for(int i=1;i<n;i++){
        int pick=(i>1?prev2:0)+nums[i];
        int not_pick=prev;
        curr=max(pick,not_pick);
        prev2=prev;
        prev=curr;
    }
    return prev;
}
int rob_tabular(vector<int>& nums) {
    vector<int>memo(nums.size()+1,-1);
    int n=nums.size();
    memo[0]=nums[0];
    for(int i=1;i<n;i++){
        int pick=(i>1?memo[i-2]:0)+nums[i];
        int not_pick=memo[i-1];
        memo[i]=max(pick,not_pick); 
    }
    return memo[n-1];
}
int rob(vector<int>& nums) {
    vector<int>memo(nums.size()+1,-1);
    return helper(nums.size()-1,nums,memo);
}
int main(){
    vector<int>nums={2,7,9,3,1};
    cout<<rob_space(nums);
}
