#include <bits/stdc++.h>
using namespace std;
int helper(int i,int j,vector<int>&arr,vector<vector<int>>&memo){
    if(i==j)return 0;
    if(memo[i][j]!=-1)return memo[i][j];
    int mini=1e9;
    for(int k=i;k<=j-1;k++){
        int steps=arr[i-1]*arr[k]*arr[j]+helper(i,k,arr,memo)+helper(k+1,j,arr,memo);
        mini=min(mini,steps);
    }
    return memo[i][j]=mini;
}
int matrixMultiplication_tabulation(vector<int> &arr) {
    int n=arr.size();
    vector<vector<int>>memo(n,vector<int>(n,0));
    for(int i=n-1;i>=1;i--){
        for(int j=i+1;j<n;j++){
            if(i==j)continue;
            int mini=1e9;
            for(int k=i;k<=j-1;k++){
                int steps=arr[i-1]*arr[k]*arr[j]+memo[i][k]+memo[k+1][j];
                mini=min(mini,steps);
            }
            memo[i][j]=mini;
        }
    }
    return memo[1][n-1];   
}
int matrixMultiplication(vector<int> &arr) {
    vector<vector<int>>memo(arr.size(),vector<int>(arr.size(),-1));
    return helper(1,arr.size()-1,arr,memo);   
}
int main(){
    vector<int>arr={1, 2, 3, 4, 3};
    cout<<matrixMultiplication_tabulation(arr);
}