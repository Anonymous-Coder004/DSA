#include <bits/stdc++.h>
using namespace std;
int helper(int i,int j,string s,string t,vector<vector<int>>&memo){
    if(j<0)return 1;
    if(i<0)return 0;
    if(memo[i][j]!=-1)return memo[i][j];
    if(s[i]==t[j])return memo[i][j]=helper(i-1,j-1,s,t,memo)+helper(i-1,j,s,t,memo);
    return memo[i][j]=helper(i-1,j,s,t,memo);
}
int numDistinct_tabulation(string s, string t) {
    vector<vector<int>>memo(s.size()+1,vector<int>(t.size()+1,0));
    for(int i=0;i<=s.size();i++)memo[i][0]=1;
    for(int i=1;i<=s.size();i++){
        for(int j=1;j<=t.size();j++){
            if(s[i-1]==t[j-1])memo[i][j]=memo[i-1][j-1]+memo[i-1][j];
            else memo[i][j]=memo[i-1][j];
        }
    }
    return memo[s.size()][t.size()]; 
}
int numDistinct(string s, string t) {
    vector<vector<int>>memo(s.size(),vector<int>(t.size(),-1));
    return helper(s.size()-1,t.size()-1,s,t,memo); 
}
int main(){
    string s="babgbag";
    string t="bag";
    cout<<numDistinct_tabulation(s,t);
}