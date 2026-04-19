#include <bits/stdc++.h>

using namespace std;

class Solution {
    private:
    bool ispallindrome(int start,int end,string s){
        while(start<=end){
            if(s[start]!=s[end])return false;
            start++;
            end--;
        }
        return true;
    }
    void helper(int ind,string &s,vector<string>&path,vector<vector<string>>&res){
        if(ind==s.size()){
            res.push_back(path);
        }
        for(int i=ind;i<s.size();i++){
            if(ispallindrome(ind,i,s)){
                path.push_back(s.substr(ind,i-ind+1));
                helper(i+1,s,path,res);
                path.pop_back();
            }
        }
    }
    public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>>res;
        vector<string>path;
        helper(0,s,path,res);
        return res;
    }
};
int main() {
    string s = "aabb";
    Solution obj;
    vector < vector < string >> ans = obj.partition(s);
    int n = ans.size();
    cout << "The Palindromic partitions are :-" << endl;
    cout << " [ ";
    for (auto i: ans) {
      cout << "[ ";
      for (auto j: i) {
        cout << j << " ";
      }
      cout << "] ";
    }
    cout << "]";
  
    return 0;
  }