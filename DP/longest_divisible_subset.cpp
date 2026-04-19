#include <bits/stdc++.h>
using namespace std;
vector<int> lengthOfLIS_tabulation_better(vector<int>& nums) {
    int n=nums.size();
    vector<int>dp(n,1);
    vector<int>hash(n,0);
    int maxi=1;
    int last_idx=0;
    for(int i=0;i<n;i++)hash[i]=i;
    for(int i=0;i<n;i++){
        for(int prev=0;prev<i;prev++){
            if(nums[i]%nums[prev]==0&&dp[prev]+1>dp[i]){
                dp[i]=dp[prev]+1;
                hash[i]=prev;
            }
            if(dp[i]>maxi){
                maxi=dp[i];
                last_idx=i;
            }
        }
    }
    vector<int>lds;
    lds.push_back(nums[last_idx]);
    while(hash[last_idx]!=last_idx){
        last_idx=hash[last_idx];
        lds.push_back(nums[last_idx]);
    }
    reverse(lds.begin(),lds.end());
    return lds;
}
int helper(int ind,int last,vector<int>nums){
    if(ind==nums.size())return 0;
    int pick=0;
    if(last==-1||nums[ind]%nums[last]==0)pick=1+helper(ind+1,ind,nums);
    int not_pick=helper(ind+1,last,nums);
    return max(pick,not_pick);
}
vector<int> largestDivisibleSubset(vector<int>& nums) {
    sort(nums.begin(),nums.end());
    return lengthOfLIS_tabulation_better(nums);
}
int main(){
    vector<int>nums={1,2,5,8};
    vector<int>ans=largestDivisibleSubset(nums);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}