#include <bits/stdc++.h>

using namespace std;

class Solution {
    private:
    void helper(int i,int j,vector<vector<int>> &mat,vector<vector<int>>&visited,string &s,vector<string>&ans,vector<int>&di,vector<int>&dj){
        int n=mat.size();
        if(i==(n-1)&&j==(n-1)){
            ans.push_back(s);
            return;
        }
        string st="DLRU";
        for(int ind=0;ind<4;ind++){
            int nexti=i+di[ind];
            int nextj=j+dj[ind];
            if(nexti<n&&nextj<n&&nexti>=0&&nextj>=0&&!visited[nexti][nextj]&&mat[nexti][nextj]==1){
                visited[i][j]=1;
                s.push_back(st[ind]);
                helper(nexti,nextj,mat,visited,s,ans,di,dj);
                s.pop_back();
                visited[i][j]=0;
            }
        }
    }
    public:
    vector<string> findPath(vector<vector<int>> &mat) {
        int i=0;
        int j=0;
        vector<int>di={1,0,0,-1};
        vector<int>dj={0,-1,1,0};
        int n=mat.size();
        string s;
        vector<vector<int>>visited(n,vector < int > (n, 0));
        vector<string>ans;
        helper(0,0,mat,visited,s,ans,di,dj);
        return ans;

    }
};
int main() {
  int n = 4;

   vector < vector < int >> m = {{1,0,0,0},{1,1,0,1},{1,1,0,0},{0,1,1,1}};

  Solution obj;
  vector < string > result = obj.findPath(m);
  if (result.size() == 0)
    cout << -1;
  else
    for (int i = 0; i < result.size(); i++) cout << result[i] << " ";
  cout << endl;

  return 0;
}