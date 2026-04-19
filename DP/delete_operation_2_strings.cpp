#include <bits/stdc++.h>
using namespace std;
int longestCommonSubsequence_tabulation(string s1, string s2) {
    int m=s1.size();
    int n=s2.size();
    vector<vector<int>>memo(m+1,vector<int>(n+1,0));
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(s1[i-1]==s2[j-1])memo[i][j]=1+memo[i-1][j-1];
            else memo[i][j]=max(memo[i-1][j],memo[i][j-1]);
        }
    }
    return memo[m][n];
}
int minDistance(string word1, string word2) {
    int cnt=longestCommonSubsequence_tabulation(word1,word2);
    return word1.size()+word2.size()-2*cnt;
}
int main(){
    string s1="leetcode";
    string s2="etco";
    cout<<minDistance(s1,s2);
}