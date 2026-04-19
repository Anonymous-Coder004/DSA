#include<bits/stdc++.h>
using namespace std;
class Solution {
  private:
    void helper(int ind,vector<int>&l,vector<vector<int>>&ans,int k,int n){
        if(k==0){
            if(n==0){
                ans.push_back(l);
            }
            return;
        }
        for(int i=ind;i<10;i++){
            l.push_back(i);
            helper(i+1,l,ans,k-1,n-i);
            l.pop_back();
        }

    }
  public:
    vector < vector < int >> combinationSum3(int k,int n) {
        vector<vector<int>>ans;
        vector<int>l;
        int i=1;
        helper(i,l,ans,k,n);
        return ans;
   }
};
int main() {
  Solution obj;
  int k=3;
  int n=9;
  vector < vector < int >> ans = obj.combinationSum3(k,n);
  cout << "Combinations are: " << endl;
  for (int i = 0; i < ans.size(); i++) {
    for (int j = 0; j < ans[i].size(); j++)
      cout << ans[i][j] << " ";
    cout << endl;
  }
}