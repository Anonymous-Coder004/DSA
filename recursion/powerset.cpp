#include<bits/stdc++.h>
using namespace std;
void helper(int i,vector<int>&l,vector<int>&nums,vector<vector<int>>&ans){
    if(i==nums.size()){
        ans.push_back(l);
        return;
    }
    l.push_back(nums[i]);
    helper(i+1,l,nums,ans);
    l.pop_back();
    helper(i+1,l,nums,ans);
}
vector<vector<int>> subsets(vector<int>& nums){
    int i=0;
    vector<vector<int>>ans;
    vector<int>l;
    helper(0,l,nums,ans);
    return ans;
}
int main(){
    vector<int>nums={1,2,3};
    vector<vector<int>>set=subsets(nums);
    for(int i=0;i<set.size();i++){
        for(int j=0;j<set[i].size();j++){
            cout<<set[i][j]<<" ";
        }
        cout<<endl;
    }
}