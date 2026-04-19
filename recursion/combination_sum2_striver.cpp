#include<bits/stdc++.h>
using namespace std;
class Solution {
  private:
    void helper(int ind,vector<int>&l,vector<int>&candidates,vector<vector<int>>&ans,int target){
        if(target==0){
            ans.push_back(l);
            return;
        }
        for(int i=ind;i<candidates.size();i++){
            if(i>ind&&candidates[i]==candidates[i-1])continue;
            if(candidates[i]>target)break;
            l.push_back(candidates[i]);
            helper(i+1,l,candidates,ans,target-candidates[i]);
            l.pop_back();
        }

    }
  public:
    vector < vector < int >> combinationSum(vector < int > & candidates, int target) {
        vector<vector<int>>ans;
        vector<int>l;
        int i=0;
        int prev=0;
        sort(candidates.begin(),candidates.end());
        helper(i,l,candidates,ans,target);
        return ans;
   }
};
int main() {
  Solution obj;
  vector < int > v {1,1,2,2};
  int target = 4;

  vector < vector < int >> ans = obj.combinationSum(v, target);
  cout << "Combinations are: " << endl;
  for (int i = 0; i < ans.size(); i++) {
    for (int j = 0; j < ans[i].size(); j++)
      cout << ans[i][j] << " ";
    cout << endl;
  }
}