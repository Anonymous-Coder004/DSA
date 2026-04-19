#include<bits/stdc++.h>
using namespace std;
void helper(int i,vector<int>&l,vector<int>&nums,vector<vector<int>>&ans,int currsum,int t){
    if(i==nums.size()){
        if(currsum==t){
            ans.push_back(l);
        }
        return;
    }
    l.push_back(nums[i]);
    currsum+=nums[i];
    helper(i+1,l,nums,ans,currsum,t);
    currsum-=nums[i];
    l.pop_back();
    helper(i+1,l,nums,ans,currsum,t);
}
vector<vector<int>> subsets(vector<int>& nums,int t){
    int i=0;
    vector<vector<int>> ans;
    int currsum=0;
    vector<int>l;
    helper(0,l,nums,ans,currsum,t);
    return ans;
}
int main(){
    vector<int>nums={1,2,3};
    int t=3;
    vector<vector<int>>set=subsets(nums,t);
    for(int i=0;i<set.size();i++){
        for(int j=0;j<set[i].size();j++){
            cout<<set[i][j]<<" ";
        }
        cout<<endl;
    }
}