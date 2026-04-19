#include <bits/stdc++.h>
using namespace std;
bool comp(string &s1,string &s2){
    return s1.size()<s2.size();
}
bool cmp(string &s1,string &s2){
    if(s2.size()!=s1.size()+1)return false;
    bool skip=false;
    int i=0;
    int j=0;
    while(i<s1.size()&&j<s2.size()){
        if(s1[i]==s2[j]){
            i++;
            j++;
        }
        else {
            if(skip)return false;
            else {
                skip=true;
                j++;
            }
        }
    }
    return true;
}
int longestStrChain(vector<string>& nums) {
    int n=nums.size();
    sort(nums.begin(),nums.end(),comp);
    vector<int>dp(n,1);
    int maxi=1;
    for(int i=0;i<n;i++){
        for(int prev=0;prev<i;prev++){
            if(cmp(nums[prev],nums[i])&&dp[prev]+1>dp[i]){
                dp[i]=dp[prev]+1;
            }
            if(dp[i]>maxi){
                maxi=dp[i];
            }
        }
    }
    return maxi;
}
int main(){
    vector<string>words={"a","b","ba","bca","bda","bdca"};
    cout<<longestStrChain(words);
}