#include <bits/stdc++.h>
using namespace std;
int countSquares(vector<vector<int>>& matrix) {
    int m=matrix.size();
    int n=matrix[0].size();
    int cnt=0;
    vector<vector<int>>memo(m,vector<int>(n,0));
    for(int i=0;i<m;i++){
        memo[i][0]=matrix[i][0];
        if(matrix[i][0]==1)cnt++;
    }
    for(int j=1;j<n;j++){  //so that mat[0][0] is not counted twice (ine in i loop and then here..hence skip it here)
        memo[0][j]=matrix[0][j];
        if(matrix[0][j]==1)cnt++;
    }
    for(int i=1;i<m;i++){
        for(int j=1;j<n;j++){
            if(matrix[i][j]==0)continue;
            else{
                memo[i][j]=min({memo[i-1][j],memo[i][j-1],memo[i-1][j-1]})+1;
            }
            cnt+=memo[i][j];
        }
    }
    return cnt;
}
int main(){
    vector<vector<int>> matrix = {
    {0, 1, 1, 1},
    {1, 1, 1, 1},
    {0, 1, 1, 1}
    };
    cout<<countSquares(matrix);
}