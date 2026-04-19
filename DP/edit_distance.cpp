#include <bits/stdc++.h>
using namespace std;
int helper(int i,int j,string &s1,string &s2,vector<vector<int>>&memo){
    if(j<0)return i+1;
    if(i<0)return j+1;
    if(memo[i][j]!=-1)return memo[i][j];
    if(s1[i]==s2[j])return memo[i][j]=helper(i-1,j-1,s1,s2,memo);
    return memo[i][j]=1+min({helper(i-1,j,s1,s2,memo),helper(i-1,j-1,s1,s2,memo),helper(i,j-1,s1,s2,memo)});
}
int minDistance_tabulation(string s1, string s2) {
    int m=s1.size();int n=s2.size();
    vector<vector<int>>memo(m+1,vector<int>(n+1,0));
    for(int i=0;i<=m;i++)memo[i][0]=i;
    for(int j=0;j<=n;j++)memo[0][j]=j;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(s1[i-1]==s2[j-1])memo[i][j]=memo[i-1][j-1];
            else memo[i][j]=1+min({memo[i-1][j],memo[i-1][j-1],memo[i][j-1]});
        }
    }
    return memo[m][n];
}
int minDistance(string s1, string s2) {
    vector<vector<int>>memo(s1.size(),vector<int>(s2.size(),-1));
    return helper(s1.size()-1,s2.size()-1,s1,s2,memo);
}
int main(){
    string s1="horse";
    string s2="ros";
    cout<<minDistance(s1,s2);
}