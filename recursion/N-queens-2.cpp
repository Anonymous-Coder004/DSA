#include <bits/stdc++.h>

using namespace std;
class Solution {
    private:
        void solve(int col,vector<string>&board,vector<vector<string>>&ans,int n,vector<int>&hashrow,vector<int>&hashupper,vector<int>
        &hashlower){
            if(col==n){
                ans.push_back(board);
                return;
            }
            for(int row=0;row<n;row++){
                if(hashrow[row]==0&&hashupper[n-1+col-row]==0&&hashlower[col+row]==0){
                    board[row][col]='Q';
                    hashrow[row]=1;
                    hashupper[n-1+col-row]=1;
                    hashlower[col+row]=1;
                    solve(col+1,board,ans,n,hashrow,hashupper,hashlower);
                    board[row][col]='.';
                    hashrow[row]=0;
                    hashupper[n-1+col-row]=0;
                    hashlower[col+row]=0;
                }
            }
    }
   public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>>ans;
        vector<string>board(n);
        string s(n,'.');
        for(int i=0;i<n;i++){
            board[i]=s;
        }
        vector<int>hashrow(n,0);
        vector<int>hashupper(2*n-1,0);
        vector<int>hashlower(2*n-1,0);
        solve(0,board,ans,n,hashrow,hashupper,hashlower);
        return ans;
    }
};
int main() {
  int n = 4;
  Solution obj;
  vector < vector < string >> ans = obj.solveNQueens(n);
  for (int i = 0; i < ans.size(); i++) {
    cout << "Arrangement " << i + 1 << "\n";
    for (int j = 0; j < ans[0].size(); j++) {
      cout << ans[i][j];
      cout << endl;
    }
    cout << endl;
  }
  return 0;
}