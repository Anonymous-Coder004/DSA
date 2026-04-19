#include <bits/stdc++.h>
using namespace std;
int helper(int ind,int target,vector<int>&arr,vector<vector<int>>&memo){
    if(ind==0) {
        if(target==0)return (arr[0] == 0 ? 2 : 1);
        if(target==arr[0])return 1;
        return 0;
    }
    if(memo[ind][target]!=-1)return memo[ind][target];
    int not_take=helper(ind-1,target,arr,memo);
    int take=0;
    if(target>=arr[ind])take=helper(ind-1,target-arr[ind],arr,memo);
    return memo[ind][target]=not_take+take;
}
int countPartitions_tabulation(vector<int>& arr, int d) {
   int sum=0;
   for(int i=0;i<arr.size();i++){
    sum+=arr[i];
   }
   if(sum-d<0||((sum-d))%2!=0)return 0;
   int target = (sum - d) / 2;
   int n = arr.size();
   vector<vector<int>> memo(n, vector<int>(target + 1, 0));
   if (arr[0] <= target) memo[0][arr[0]] = 1;
   memo[0][0]=(arr[0] == 0 ? 2 : 1);
   for(int i=1;i<arr.size();i++){
        for(int j=0;j<=target;j++){
            if(i==0&&(j==0||j==arr[0]))continue;
            int not_take=memo[i-1][j];
            int take=0;
            if(j>=arr[i])take=memo[i-1][j-arr[i]];
            memo[i][j]=not_take+take;
        }
   }
   return memo[arr.size()-1][target];
}
int countPartitions(vector<int>& arr, int d) {
   int sum=0;
   for(int i=0;i<arr.size();i++){
    sum+=arr[i];
   }
   if(sum-d<0||((sum-d))%2!=0)return 0;
   vector<vector<int>>memo(arr.size(),vector<int>(((sum-d)/2)+1,-1));
   return helper(arr.size()-1,(sum-d)/2,arr,memo);
}
int findTargetSumWays_striver(vector<int>& nums, int target) {
    return countPartitions_tabulation(nums,target);
}
int main(){
    vector<int>nums={0,0,0};
    int target=0;
    cout<<findTargetSumWays_striver(nums,target);
}