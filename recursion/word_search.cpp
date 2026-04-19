#include <iostream>
#include <vector>

using namespace std;
bool helper(int x,int y,int si,vector<vector<int>>&visited,vector<vector<char>>& board, string &word,vector<int>&di,vector<int>&dj){
    if(si==word.size()-1&&board[x][y]==word[word.size()-1])return true;
    for(int ind=0;ind<4;ind++){
        int nexti=x+di[ind];
        int nextj=y+dj[ind];
        if(board[x][y]==word[si]){
            if(nexti<board.size()&&nextj<board[0].size()&&nexti>=0&&nextj>=0&&!visited[nexti][nextj]&&board[nexti][nextj]==word[si+1]){
                visited[x][y]=1;
                if(helper(nexti,nextj,si+1,visited,board,word,di,dj)==true)return true;
                else visited[x][y]=0;
            }
        }
    }
    return false;
}
bool exist(vector<vector<char>>& board, string word){
        int i=0;
        int j=0;
        vector<int>di={1,0,0,-1};
        vector<int>dj={0,-1,1,0};
        int rows=board.size();
        int cols=board[0].size();
        vector<vector<int>>visited(rows,vector < int > (cols, 0));
        bool ans=false;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(board[i][j]==word[0]){
                    if(helper(i,j,0,visited,board,word,di,dj)==true){
                        ans=true;
                        break;
                    }
                }
            }
        }
        return ans;
}
int main() {
    vector<vector<char>> board={{'A','B','C','E'},{'S','F','C','S'},{'A','D','E','E'}};
    string word="SEE";
    // Call your function here (Assume function signature is `bool exist(vector<vector<char>>& board, string word)`)
    bool result = exist(board, word);
    cout << "Word " << (result ? "found" : "not found") << " in the board.\n";

    return 0;
}