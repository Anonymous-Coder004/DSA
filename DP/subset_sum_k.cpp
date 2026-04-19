#include <bits/stdc++.h>
using namespace std;
bool helper(int ind,int sum,vector<int>& arr,vector<vector<int>>&memo){
    if(sum==0)return true;
    if(ind==0)return arr[0]==sum;
    if(memo[ind][sum]!=-1)return memo[ind][sum];
    bool not_take=helper(ind-1,sum,arr,memo);
    bool take=false;
    if(sum>=arr[ind])take=helper(ind-1,sum-arr[ind],arr,memo);
    return memo[ind][sum]=not_take||take;
    
}
bool isSubsetSum_space(vector<int>& arr, int sum) {
    vector<bool>prev(sum+1,0);
    prev[0]=1;
    prev[arr[0]]=1;
    for(int i=1;i<arr.size();i++){
        vector<bool>temp(sum+1,0);
        temp[0]=1;
        for(int j=1;j<=sum;j++){
            bool not_take=prev[j];
            bool take=false;
            if(j>=arr[i])take=prev[j-arr[i]];
            temp[j]=not_take||take;
        }
        prev=temp;
    }
    return prev[sum];
}
bool isSubsetSum_tabulation(vector<int>& arr, int sum) {
    vector<vector<bool>>memo(arr.size(),vector<bool>(sum+1,0));
    for(int i=0;i<arr.size();i++){
        memo[i][0]=1;
    }
    memo[0][arr[0]]=1;
    for(int i=1;i<arr.size();i++){
        for(int j=1;j<=sum;j++){
            bool not_take=memo[i-1][j];
            bool take=false;
            if(j>=arr[i])take=memo[i-1][j-arr[i]];
            memo[i][j]=not_take||take;
        }
    }
    return memo[arr.size()-1][sum];
}
bool isSubsetSum(vector<int>& arr, int sum) {
    vector<vector<int>>memo(arr.size(),vector<int>(sum+1,-1));
    return helper(arr.size()-1,sum,arr,memo);
}
int main(){
    vector<int>arr={3, 34, 4, 12, 5, 2};
    int sum=9;
    cout<<isSubsetSum_space(arr,sum);
}