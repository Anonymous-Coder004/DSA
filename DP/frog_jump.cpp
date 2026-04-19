#include <bits/stdc++.h>
using namespace std;
int helper(int ind,vector<int>&height,vector<int>&memo){
    if(ind==0)return 0;
    if(memo[ind]!=-1)return memo[ind];
    int left=helper(ind-1,height,memo)+abs(height[ind]-height[ind-1]);
    if(ind==1)return memo[ind]=left;
    int right=helper(ind-2,height,memo)+abs(height[ind]-height[ind-2]);
    return memo[ind]=min(left,right);
}
int minCost_memo(vector<int>& height) {
    vector<int>memo(height.size()+1,-1);
    return helper(height.size()-1,height,memo);
        
}
int minCost_tabular(vector<int>& height) {
    vector<int>memo(height.size()+1,-1);
    memo[0]=0;
    memo[1]=abs(height[1]-height[0]);
    for(int i=2;i<height.size();i++){
        memo[i]=min(memo[i-1]+abs(height[i]-height[i-1]),memo[i-2]+abs(height[i]-height[i-2]));
    }
    return memo[height.size()-1];
}
int main(){
    vector<int>height={30, 20, 50, 10, 40};
    cout<<minCost_tabular(height);
}