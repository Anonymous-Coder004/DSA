#include <bits/stdc++.h>
using namespace std;
int helper(int i,vector<int>&arr,int k,vector<int>memo){
    if(i==arr.size())return 0;
    if(memo[i]!=-1)return memo[i];
    int maxi=-1e9;
    int max_e=-1e9;
    for(int j=i;j<min(i+k,(int)arr.size());j++){
        max_e=max(max_e,arr[j]);
        int cost=max_e*(j-i+1)+helper(j+1,arr,k,memo);
        maxi=max(maxi,cost);
    }
    return memo[i]=maxi;
}
int maxSumAfterPartitioning_tabulation(vector<int>& arr, int k) {
    vector<int>memo(arr.size()+1,0);
    for(int i=arr.size()-1;i>=0;i--){
        int maxi=-1e9;
        int max_e=-1e9;
        for(int j=i;j<min(i+k,(int)arr.size());j++){
            max_e=max(max_e,arr[j]);
            int cost=max_e*(j-i+1)+memo[j+1];
            maxi=max(maxi,cost);
        }
        memo[i]=maxi;
    }
    return memo[0];
}
int maxSumAfterPartitioning(vector<int>& arr, int k) {
    vector<int>memo(arr.size(),-1);
    return helper(0,arr,k,memo);
}
int main(){
    vector<int>arr={1,15,7,9,2,5,10};
    int k=3;
    cout<<maxSumAfterPartitioning_tabulation(arr,k);
}