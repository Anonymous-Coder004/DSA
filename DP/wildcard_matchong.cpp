#include <bits/stdc++.h>
using namespace std;
bool helper(int i,int j,string s,string p,vector<vector<int>>&memo){
    if(j<0){
        if(i<0)return true;
        return false;
    }
    if(i<0&&j>=0){
        for(int d=0;d<=j;d++)if(p[d]!='*')return false;
        return true;
    }
    if(memo[i][j]!=-1)return memo[i][j];
    if(s[i]==p[j]||p[j]=='?')return memo[i][j]=helper(i-1,j-1,s,p,memo);
    if(p[j]=='*')return memo[i][j]=helper(i,j-1,s,p,memo)||helper(i-1,j,s,p,memo);
    return memo[i][j]=false;
}
bool isMatch_space(string s, string p) {
    int m=s.size();int n=p.size();
    vector<bool>prev(n+1,false);vector<bool>curr(n+1,false);
    prev[0]=true;
    for(int j=1;j<=n;j++){
        for(int d=1;d<=j;d++){
            if(p[d-1]=='*'){
                prev[j]=prev[j-1];
            }
            else prev[j]=false;
        }
    }
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(s[i-1]==p[j-1]||p[j-1]=='?')curr[j]=prev[j-1];
            else if(p[j-1]=='*')curr[j]=curr[j-1]||prev[j];
            else curr[j]=false;
        }
        prev=curr;
    }
    return curr[n];
}
bool isMatch_tabulation(string s, string p) {
    int m=s.size();int n=p.size();
    vector<vector<bool>>memo(m+1,vector<bool>(n+1,false));
    memo[0][0]=true;
    for(int j=1;j<=n;j++){
        bool fl=true;
        for(int d=1;d<=j;d++){
            if(p[d-1]!='*'){
                fl=false;
                break;
            }
        }
        memo[0][j]=fl;
    }
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(s[i-1]==p[j-1]||p[j-1]=='?')memo[i][j]=memo[i-1][j-1];
            else if(p[j-1]=='*')memo[i][j]=memo[i][j-1]||memo[i-1][j];
            else memo[i][j]=false;
        }
    }
    return memo[m][n];
}
bool isMatch(string s, string p) {
    vector<vector<int>>memo(s.size(),vector<int>(p.size(),-1));
    return helper(s.size()-1,p.size()-1,s,p,memo);
}
int main(){
    string s="xaabyc";
    string p="xa?*c";
    cout<<isMatch_space(s,p);
}