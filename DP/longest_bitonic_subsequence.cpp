#include <bits/stdc++.h>
using namespace std;
int LongestBitonicSequence(int n, vector<int> &nums) {
    vector<int>dp1(n,1);
    vector<int>dp2(n,1);
    int maxi=1;
    int last_idx=0;
    for(int i=0;i<n;i++){
        for(int prev=0;prev<i;prev++){
            if(nums[prev]<nums[i]&&dp1[prev]+1>dp1[i]){
                dp1[i]=dp1[prev]+1;
            }
        }
    }
    for(int i=n-1;i>=0;i--){
        for(int prev=n-1;prev>i;prev--){
            if(nums[prev]<nums[i]&&dp2[prev]+1>dp2[i]){
                dp2[i]=dp2[prev]+1;
            }
        }
    }
    for(int i=0;i<n;i++){
        if(dp1[i]!=1&&dp2[i]!=1)maxi=max(maxi,dp1[i]+dp2[i]);
    }
    return maxi-1;
}
int main(){
    vector<int>nums={1, 11, 2, 10, 4, 5, 2, 1};
    cout<<LongestBitonicSequence(8,nums);
}