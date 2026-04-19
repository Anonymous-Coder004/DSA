#include <bits/stdc++.h>
using namespace std;
int helper(int i,int j1,int j2,vector<vector<int>>& grid,vector<vector<vector<int>>>&memo){
    if(j1<0||j2<0||j1>=grid[0].size()||j2>=grid[0].size())return -1e9;
    if(i==grid.size()-1){
        if(j1==j2)return grid[i][j1];
        return grid[i][j1]+grid[i][j2];
    }
    if(memo[i][j1][j2]!=-1)return memo[i][j1][j2];
    int maxi=0;
    for(int d1=-1;d1<=1;d1++){
        for(int d2=-1;d2<=1;d2++){
            int value=helper(i+1,j1+d1,j2+d2,grid,memo);
            if(j1==j2)value+=grid[i][j1];
            else value+=grid[i][j1]+grid[i][j2];
            maxi=max(maxi,value);
        }
    }
    return memo[i][j1][j2]=maxi;
}
int cherryPickup_space(vector<vector<int>>& grid) {
    int m=grid.size();
    int n=grid[0].size();
    vector<vector<int>>front(n,vector<int>(n,-1));
    for(int j1=0;j1<n;j1++){
        for(int j2=0;j2<n;j2++){
            if(j1==j2)front[j1][j2]=grid[m-1][j1];
            else front[j1][j2]=grid[m-1][j1]+grid[m-1][j2];
        }
    }
    for(int i=m-2;i>=0;i--){
        vector<vector<int>>temp(n,vector<int>(n,0));
        for(int j1=n-1;j1>=0;j1--){
            for(int j2=n-1;j2>=0;j2--){
                int maxi=-1e8;
                for(int d1=-1;d1<=1;d1++){
                    for(int d2=-1;d2<=1;d2++){
                        int value;
                        if(j1+d1>=0&&j2+d2>=0&&j1+d1<n&&j2+d2<n)value=front[j1+d1][j2+d2];
                        else value=-1e8;
                        if(j1==j2)value+=grid[i][j1];
                        else value+=grid[i][j1]+grid[i][j2];
                        maxi=max(maxi,value);
                    }
                }
                temp[j1][j2]=maxi;
            }
        }
        front=temp;
    }
    return front[0][n-1];
}
int cherryPickup_tabulation(vector<vector<int>>& grid) {
    int m=grid.size();
    int n=grid[0].size();
    vector<vector<vector<int>>>memo(m,vector<vector<int>>(n,vector<int>(n,-1)));
    for(int j1=0;j1<n;j1++){
        for(int j2=0;j2<n;j2++){
            if(j1==j2)memo[m-1][j1][j2]=grid[m-1][j1];
            else memo[m-1][j1][j2]=grid[m-1][j1]+grid[m-1][j2];
        }
    }
    for(int i=m-2;i>=0;i--){
        for(int j1=n-1;j1>=0;j1--){
            for(int j2=n-1;j2>=0;j2--){
                int maxi=-1e8;
                for(int d1=-1;d1<=1;d1++){
                    for(int d2=-1;d2<=1;d2++){
                        int value;
                        if(j1+d1>=0&&j2+d2>=0&&j1+d1<n&&j2+d2<n)value=memo[i+1][j1+d1][j2+d2];
                        else value=-1e8;
                        if(j1==j2)value+=grid[i][j1];
                        else value+=grid[i][j1]+grid[i][j2];
                        maxi=max(maxi,value);
                    }
                }
                memo[i][j1][j2]=maxi;
            }
        }
    }
    return memo[0][0][n-1];

}
int cherryPickup(vector<vector<int>>& grid) {
    int m=grid.size();
    int n=grid[0].size();
    vector<vector<vector<int>>>memo(m,vector<vector<int>>(n,vector<int>(n,-1)));
    return helper(0,0,grid[0].size()-1,grid,memo);
}
int main(){
    vector<vector<int>> grid = {
    {3, 1, 1},
    {2, 5, 1},
    {1, 5, 5},
    {2, 1, 1}
    };
    cout<<cherryPickup_space(grid);
}
