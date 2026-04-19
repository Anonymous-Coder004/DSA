#include<bits/stdc++.h>
using namespace std;
void helper(vector<int>&l,vector<int>&nums,vector<vector<int>>&ans,unordered_set<int>&used){
    if(used.size()==nums.size()){
        ans.push_back(l);
        return;
    }
    for(int i=0;i<nums.size();i++){
        if(used.find(i)!=used.end())continue;
        l.push_back(nums[i]);
        used.insert(i);
        helper(l,nums,ans,used);
        l.pop_back();
        used.erase(i);
    }
}
 vector<vector<int>> permute(vector<int>& nums) {
      vector<int>l;
      vector<vector<int>>ans;
      unordered_set<int>used;
      helper(l,nums,ans,used);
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