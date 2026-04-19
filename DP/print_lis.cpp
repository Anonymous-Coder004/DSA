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
            if(nums[prev]<nums[i]&&dp[prev]+1>dp[i]){
                dp[i]=dp[prev]+1;
                hash[i]=prev;
            }
            if(dp[i]>maxi){
                maxi=dp[i];
                last_idx=i;
            }
        }
    }
    vector<int>lis;
    lis.push_back(nums[last_idx]);
    while(hash[last_idx]!=last_idx){
        last_idx=hash[last_idx];
        lis.push_back(nums[last_idx]);
    }
    reverse(lis.begin(),lis.end());
    return lis;
}
int main(){
    vector<int>nums={10,9,2,5,3,7,101,18};
    vector<int>ans=lengthOfLIS_tabulation_better(nums);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}