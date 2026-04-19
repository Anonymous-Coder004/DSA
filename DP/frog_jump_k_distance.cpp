#include <bits/stdc++.h>
using namespace std;
int helper(int ind,vector<int>&height,vector<int>&memo){
    if(ind==0)return 0;
    if(memo[ind]!=-1)return memo[ind];
    int x=INT_MAX;
    for(int i=ind-1;i>=0;i--){
        int left=helper(i,height,memo)+abs(height[ind]-height[i]);
        x=min(x,left);
    }
    return memo[ind]=x; 
}
int minCost(vector<int>& height) {
    vector<int>memo(height.size()+1,-1);
    return helper(height.size()-1,height,memo);
        
}
int main(){
    vector<int>height={30, 20, 50, 10, 40};
    cout<<minCost(height);
}