#include<bits/stdc++.h>
using namespace std;
int helper(int i,vector<int>&nums,int currsum,int t){
    if(currsum>t)return 0;
    if(i==nums.size()){
        if(currsum==t){
            return 1;
        }
        return 0;
    }
    currsum+=nums[i];
    int left=helper(i+1,nums,currsum,t);
    currsum-=nums[i];
    int right=helper(i+1,nums,currsum,t);
    return left+right;
}
int subsets(vector<int>& nums,int t){
    int i=0;
    int currsum=0;
    int ans=helper(0,nums,currsum,t);
    return ans;
}
int main(){
    vector<int>nums={1,2,3};
    int t=3;
    cout<<subsets(nums,t);
}