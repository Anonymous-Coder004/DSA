#include <bits/stdc++.h>
using namespace std;
int helper(int n,vector<int>&memo){
    if(n<=1)return 1;
    if(memo[n]!=-1)return memo[n];
    return memo[n]=helper(n-1,memo)+helper(n-2,memo);
}
int climbStairs_memoize(int n) {
    vector<int>memo(n+1,-1);
    memo[0]=memo[1]=1;
    return helper(n,memo);
}
int main(){
    cout<<climbStairs_memoize(4);
}
int climbStairs_space_optimize(int n) {
    int prev2=1;
    int prev1=1;
    int curr;
    for(int i=2;i<=n;i++){
        curr=prev1+prev2;
        prev2=prev1;
        prev1=curr;
    } 
    return prev1;
}