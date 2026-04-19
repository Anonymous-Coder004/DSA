#include <bits/stdc++.h>
using namespace std;
int helper(int i,int j,vector<vector<int>>& matrix,vector<vector<int>>& memo){
    if(j<0||j>=matrix.size())return 1e9;
    if(i==0)return matrix[i][j];
    if(memo[i][j]!=-1)return memo[i][j];
    int left=helper(i-1,j-1,matrix,memo);
    int up=helper(i-1,j,matrix,memo);
    int rht=helper(i-1,j+1,matrix,memo);
    return memo[i][j]=min(min(left,up),rht)+matrix[i][j];
}
int minFallingPathSum_space(vector<vector<int>>& matrix) {
    int n=matrix.size();
    vector<int>prev(n,0);
    for(int i=0;i<n;i++){
        prev[i]=matrix[0][i];
    }
    for(int i=1;i<n;i++){
        vector<int>temp(n,0);
        for(int j=0;j<n;j++){
            int left=1e9;int rht=1e9;int up=1e9;
            if(j>0)left=prev[j-1];
            up=prev[j];
            if(j<n-1)rht=prev[j+1];
            temp[j]=min(min(left,up),rht)+matrix[i][j];
        }
        prev=temp;
    }
    int mincnt=INT_MAX;
    for(int i=0;i<n;i++){
        mincnt=min(mincnt,prev[i]);
    }
    return mincnt;
}
int minFallingPathSum_tabulation(vector<vector<int>>& matrix) {
    int n=matrix.size();
    vector<vector<int>>memo(n,vector<int>(n,-1));
    for(int i=0;i<n;i++){
        memo[0][i]=matrix[0][i];
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0)continue;
            int left=1e9;int rht=1e9;int up=1e9;
            if(j>0)left=memo[i-1][j-1];
            up=memo[i-1][j];
            if(j<n-1)rht=memo[i-1][j+1];
            memo[i][j]=min(min(left,up),rht)+matrix[i][j];
        }
    }
    int mincnt=INT_MAX;
    for(int i=0;i<n;i++){
        mincnt=min(mincnt,memo[n-1][i]);
    }
    return mincnt;
}
int minFallingPathSum(vector<vector<int>>& matrix) {
    int mincnt=INT_MAX;
    int n=matrix.size();
    vector<vector<int>>memo(n,vector<int>(n,-1));
    for(int i=0;i<n;i++){
        int cnt=helper(n-1,i,matrix,memo);
        mincnt=min(mincnt,cnt);
    }
    return mincnt;
}
int main(){
    vector<vector<int>> matrix = {
    {2, 1, 3},
    {6, 5, 4},
    {7, 8, 9}
    };
    cout<<minFallingPathSum_space(matrix);
}