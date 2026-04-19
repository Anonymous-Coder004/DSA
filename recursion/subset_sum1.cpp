#include<bits/stdc++.h>
using namespace std;
class Solution {
 private:
    void helper(int i,int &l,vector<int>&nums,vector<int>&ans){
        if(i==nums.size()){
            ans.push_back(l);
            return;
        }
        l+=(nums[i]);
        helper(i+1,l,nums,ans);
        l-=(nums[i]);
        helper(i+1,l,nums,ans);
    }
  public:
    vector<int> subsetSums(vector<int>& nums) {
        int i=0;
        vector<int>ans;
        int l=0;
        helper(0,l,nums,ans);
        return ans;
    }
};
int main() {
  Solution obj;
  vector < int > v {2,3};
  int target = 5;

  vector < int > ans = obj.subsetSums(v);
  cout << "Combinations are: " << endl;
  for (int i = 0; i < ans.size(); i++) {
    cout<<ans[i]<<" ";
  }
}