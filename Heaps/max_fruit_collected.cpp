#include<bits/stdc++.h>
using namespace std;
int helper1(int i,int j,vector<vector<int>>& fruits,vector<vector<int>>&memo){
    int n=fruits.size();
    if(i==n-1&&j==n-1)return 0;
    if(i<=j||i>n-1)return -1e9;
    if(memo[i][j]!=-1)return memo[i][j];
    int u=fruits[i][j]+helper1(i-1,j+1,fruits,memo);
    int f=fruits[i][j]+helper1(i,j+1,fruits,memo);
    int d=fruits[i][j]+helper1(i+1,j+1,fruits,memo);
    return memo[i][j]=max({u,f,d});
}
int helper2(int i,int j,vector<vector<int>>& fruits,vector<vector<int>>&memo1){
    int n=fruits.size();
    if(i==n-1&&j==n-1)return 0;
    if(i>=j||j>n-1)return -1e9;
    if(memo1[i][j]!=-1)return memo1[i][j];
    int l=fruits[i][j]+helper2(i+1,j-1,fruits,memo1);
    int d=fruits[i][j]+helper2(i+1,j,fruits,memo1);
    int r=fruits[i][j]+helper2(i+1,j+1,fruits,memo1);
    return memo1[i][j]=max({l,d,r});
}
int diag(vector<vector<int>>& fruits){
    int sum=0;
    for(int i=0;i<fruits.size();i++)sum+=fruits[i][i];
    return sum;
}
int maxCollectedFruits(vector<vector<int>>& fruits) {
    int n=fruits.size();
    vector<vector<int>>memo(n,vector<int>(n,-1));
    vector<vector<int>>memo1(n,vector<int>(n,-1));
    return helper1(n-1,0,fruits,memo)+helper2(0,n-1,fruits,memo1)+diag(fruits);
}
int main(){
    vector<vector<int>>fruits={{1,2,3,4},{5,6,8,7},{9,10,11,12},{13,14,15,16}};
    cout<<maxCollectedFruits(fruits);
}