#include <bits/stdc++.h>

using namespace std;
void printAns(vector < vector < int >> & ans) {
  cout << "The unique subsets are " << endl;
  cout << "[ ";
  for (int i = 0; i < ans.size(); i++) {
    cout << "[ ";
    for (int j = 0; j < ans[i].size(); j++)
      cout << ans[i][j] << " ";
    cout << "]";
  }
  cout << " ]";
}
class Solution{
    private:
        void helper(int ind,vector<int>&l,vector<int>&nums,vector<vector<int>>&ans){
        ans.push_back(l);
        for(int i=ind;i<nums.size();i++){
            if(i>ind&&nums[i]==nums[i-1])continue;
            l.push_back(nums[i]);
            helper(i+1,l,nums,ans);
            l.pop_back();
        }

    }
    public:
       vector < vector < int >>subsetsWithDup(vector<int>&nums){
        vector<vector<int>>ans;
        vector<int>l;
        int prev=0;
        bool flag=false;
        sort(nums.begin(),nums.end());
        helper(0,l,nums,ans);
        return ans;
       }
};
int main() {
  Solution obj;
  vector < int > nums = {1,2,2};
  vector < vector < int >> ans = obj.subsetsWithDup(nums);
  printAns(ans);
  return 0;
}