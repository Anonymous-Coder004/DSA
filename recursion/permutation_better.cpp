#include<bits/stdc++.h>
using namespace std;
void helper(int ind,vector<int>&nums,vector<vector<int>>&ans){
    if(ind==nums.size()){
        ans.push_back(nums);
        return;
    }
    for(int i=ind;i<nums.size();i++){
        swap(nums[ind],nums[i]);
        helper(ind+1,nums,ans);
        swap(nums[ind],nums[i]);
    }
}
 vector<vector<int>> permute(vector<int>& nums) {
      vector<vector<int>>ans;
      helper(0,nums,ans);
      return ans;
    }
int main(){
    vector<int>nums={1,2,3};
    vector<vector<int>>ans=permute(nums);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}