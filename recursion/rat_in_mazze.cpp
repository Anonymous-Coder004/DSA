#include <bits/stdc++.h>

using namespace std;

class Solution {
    private:
    void helper(int i,int j,vector<vector<int>> &mat,vector<vector<int>>&visited,string &s,vector<string>&ans){
        int n=mat.size();
        if(i==(n-1)&&j==(n-1)){
            ans.push_back(s);
            return;
        }
        if(i+1<n&&!visited[i+1][j]&&mat[i+1][j]==1){
            visited[i][j]=1;
            s.push_back('D');
            helper(i+1,j,mat,visited,s,ans);
            s.pop_back();
            visited[i][j]=0;
        }
        if(j-1>=0&&!visited[i][j-1]&&mat[i][j-1]==1){
            visited[i][j]=1;
            s.push_back('L');
            helper(i,j-1,mat,visited,s,ans);
            s.pop_back();
            visited[i][j]=0;
        }
        if(j+1<n&&!visited[i][j+1]&&mat[i][j+1]==1){
            visited[i][j]=1;
            s.push_back('R');
            helper(i,j+1,mat,visited,s,ans);
            s.pop_back();
            visited[i][j]=0;
        }
        if(i-1>=0&&!visited[i-1][j]&&mat[i-1][j]==1){
            visited[i][j]=1;
            s.push_back('U');
            helper(i-1,j,mat,visited,s,ans);
            s.pop_back();
            visited[i][j]=0;
        }
    }
    public:
    vector<string> findPath(vector<vector<int>> &mat) {
        int i=0;
        int j=0;
        int n=mat.size();
        string s;
        vector<vector<int>>visited(n,vector < int > (n, 0));
        vector<string>ans;
        helper(0,0,mat,visited,s,ans);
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