#include <bits/stdc++.h>
using namespace std;
int longestPalindromeSubseq(string s) {
    int n=s.size();
    vector<vector<int>>memo(n+1,vector<int>(n+1,0));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(s[i-1]==s[n-j])memo[i][j]=1+memo[i-1][j-1];
            else memo[i][j]=max(memo[i-1][j],memo[i][j-1]);
        }
    }
    return memo[n][n];
}
int minInsertions(string s) {
    int cnt=longestPalindromeSubseq(s);
    return s.size()-cnt;
}
int main(){
    string s="leetcode";
    cout<<minInsertions(s);
}