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
int perfectSum_space(vector<int>& arr, int sum) {
    vector<int>prev(sum+1,0);
    if(arr[0]<=sum)prev[arr[0]]=1;
    prev[0]=(arr[0]==0?2:1);
    for(int i=1;i<arr.size();i++){
        vector<int>temp(sum+1,0);
        temp[0]=1;
        for(int j=0;j<=sum;j++){
            int not_take=prev[j];
            int take=0;
            if(j>=arr[i])take=prev[j-arr[i]];
            temp[j]=not_take+take;
        }
        prev=temp;
    }
    return prev[sum];
}
int perfectSum_tabulation(vector<int>& arr, int sum) {
    vector<vector<int>>memo(arr.size(),vector<int>(sum+1,0));
    if(arr[0]<=sum)memo[0][arr[0]]=1;
    memo[0][0]=(arr[0]==0?2:1);
    for(int i=1;i<arr.size();i++){
        for(int j=0;j<=sum;j++){
            int not_take=memo[i-1][j];
            int take=0;
            if(j>=arr[i])take=memo[i-1][j-arr[i]];
            memo[i][j]=not_take+take;
        }
    }
    return memo[arr.size()-1][sum];
}
int perfectSum(vector<int>& arr, int target) {
    vector<vector<int>>memo(arr.size(),vector<int>(target+1,-1));
    return helper(arr.size()-1,target,arr,memo);
}
int main(){
    vector<int>arr={1,2,3};
    int sum=0;
    cout<<perfectSum_space(arr,sum);
}