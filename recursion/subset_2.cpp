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
       void helper(int i,vector<int>&l,vector<vector<int>>&ans,vector<int>&nums,int prev,bool flag){
        if(i==nums.size()){
            ans.push_back(l);
            return;
        }
        if(!flag||!(prev==nums[i])){
            l.push_back(nums[i]);
            helper(i+1,l,ans,nums,11,false);
            l.pop_back();
        }
        helper(i+1,l,ans,nums,nums[i],true);
       }
    public:
       vector < vector < int >>subsetsWithDup(vector<int>&nums){
        vector<vector<int>>ans;
        vector<int>l;
        int prev=0;
        bool flag=false;
        sort(nums.begin(),nums.end());
        helper(0,l,ans,nums,prev,flag);
        return ans;
       }
};
int main() {
  Solution obj;
  vector < int > nums = {4,4,4,1,4};
  vector < vector < int >> ans = obj.subsetsWithDup(nums);
  printAns(ans);
  return 0;
}