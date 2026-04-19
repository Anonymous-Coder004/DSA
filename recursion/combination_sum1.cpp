#include<bits/stdc++.h>
using namespace std;
class Solution {
  private:
    void helper(int i,vector<int>&l,vector<int>&candidates,vector<vector<int>>&ans,int target){
        if(i==candidates.size()){
            if(target==0){
                ans.push_back(l);
            }
            return;
        }
        if(candidates[i]<=target){
            l.push_back(candidates[i]);
            helper(i,l,candidates,ans,target-candidates[i]);
            l.pop_back();
        }      
        helper(i+1,l,candidates,ans,target);

    }
  public:
    vector < vector < int >> combinationSum(vector < int > & candidates, int target) {
        vector<vector<int>>ans;
        vector<int>l;
        int i=0;
        helper(i,l,candidates,ans,target);
        return ans;
   }
};
int main() {
  Solution obj;
  vector < int > v {2,3,6,7};
  int target = 7;

  vector < vector < int >> ans = obj.combinationSum(v, target);
  cout << "Combinations are: " << endl;
  for (int i = 0; i < ans.size(); i++) {
    for (int j = 0; j < ans[i].size(); j++)
      cout << ans[i][j] << " ";
    cout << endl;
  }
}