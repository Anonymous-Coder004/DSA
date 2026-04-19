#include <bits/stdc++.h>
using namespace std;
int findNumberOfLIS(vector<int>& nums) {
    int n=nums.size();
    vector<int>dp(n,1);
    vector<int>count(n,1);
    int maxi=1;
    for(int i=0;i<n;i++){
        for(int prev=0;prev<i;prev++){
            if(nums[prev]<nums[i]&&dp[prev]+1>dp[i]){
                dp[i]=dp[prev]+1;
                count[i]=count[prev];
            }
            else if(nums[prev]<nums[i]&&dp[prev]+1==dp[i])count[i]+=count[prev];
            if(dp[i]>maxi){
                maxi=dp[i];
            }
        }
    }
    int cnt=0;
    for(int i=0;i<n;i++)if(dp[i]==maxi)cnt+=count[i];
    return cnt;
}
int main(){
    vector<int>nums={1,3,5,4,7};
    cout<<findNumberOfLIS(nums);
}