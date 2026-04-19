#include <bits/stdc++.h>
using namespace std;
int helper(int i,int j,vector<vector<int>>& triangle,vector<vector<int>>&memo){
    if(i==triangle.size()-1)return triangle[i][j];
    if(memo[i][j]!=-1)return memo[i][j];
    int down=helper(i+1,j,triangle,memo);
    int rht=helper(i+1,j+1,triangle,memo);
    return memo[i][j]=min(down,rht)+triangle[i][j];
}
int minimumTotal_space(vector<vector<int>>& triangle) {
    int n=triangle.size();
    vector<int>prev(n,0);
    for(int i=0;i<triangle[n-1].size();i++){
        prev[i]=triangle[n-1][i];
    }
    for(int i=n-2;i>=0;i--){
        vector<int>temp(n,0);
        for(int j=i;j>=0;j--){
            int down=prev[j];
            int rht=prev[j+1];
            temp[j]=min(down,rht)+triangle[i][j];
        }
        prev=temp;
    }
    return prev[0];
}
int minimumTotal_tabulation(vector<vector<int>>& triangle) {
    int n=triangle.size();
    vector<vector<int>>memo(n,vector<int>(n,-1));
    for(int i=0;i<triangle[n-1].size();i++){
        memo[n-1][i]=triangle[n-1][i];
    }
    for(int i=n-1;i>=0;i--){
        for(int j=i;j>=0;j--){
            if(i==n-1)continue;
            int down=memo[i+1][j];
            int rht=memo[i+1][j+1];
            memo[i][j]=min(down,rht)+triangle[i][j];
        }
    }
    return memo[0][0];
}
int minimumTotal(vector<vector<int>>& triangle) {
    int n=triangle.size();
    vector<vector<int>>memo(n,vector<int>(n,-1));
    return helper(0,0,triangle,memo);
}
int main(){
    vector<vector<int>> triangle = {
    {2},
    {3, 4},
    {6, 5, 7},
    {4, 1, 8, 3}
    };
    cout<<minimumTotal_space(triangle);
}