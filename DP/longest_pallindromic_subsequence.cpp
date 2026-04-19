#include <bits/stdc++.h>
using namespace std;
int longestCommonSubsequence_tabulation(string s1, string s2) {
    vector<vector<int>>memo(s1.size()+1,vector<int>(s2.size()+1,0));
    for(int i=0;i<=s2.size();i++){
        memo[0][i]=0;
    }
    for(int i=0;i<=s1.size();i++){
        memo[i][0]=0;
    }
    for(int i=1;i<=s1.size();i++){
        for(int j=1;j<=s2.size();j++){
            if(s1[i-1]==s2[j-1])memo[i][j]=1+memo[i-1][j-1];
            else memo[i][j]=max(memo[i-1][j],memo[i][j-1]);
        }
    }
    return memo[s1.size()][s2.size()];
}
int longestPalindromeSubseq(string s) {
    vector<vector<int>>memo(s.size()+1,vector<int>(s.size()+1,0));
    int n=s.size();
    for(int i=1;i<=s.size();i++){
        for(int j=1;j<=s.size();j++){
            if(s[i-1]==s[n-j])memo[i][j]=1+memo[i-1][j-1];
            else memo[i][j]=max(memo[i-1][j],memo[i][j-1]);
        }
    }
    return memo[s.size()][s.size()];
}
int longestPalindromeSubseq(string s) {
    string t=s;
    reverse(s.begin(),s.end());
    return longestCommonSubsequence_tabulation(s,t);
}
int main(){
    string s="bbbab";
    cout<<longestPalindromeSubseq(s);
}