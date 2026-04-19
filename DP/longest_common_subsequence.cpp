#include <bits/stdc++.h>
using namespace std;
int helper(int i,int j,string &s1,string &s2,vector<vector<int>>&memo){
    if(i<0||j<0)return 0;
    if(memo[i][j]!=-1)return memo[i][j];
    if(s1[i]==s2[j])return memo[i][j]=1+helper(i-1,j-1,s1,s2,memo);
    return memo[i][j]=max(helper(i-1,j,s1,s2,memo),helper(i,j-1,s1,s2,memo));
}
int longestCommonSubsequence_space(string s1, string s2) {
    vector<int>prev(s2.size()+1,0);
    for(int i=0;i<=s2.size();i++){
        prev[i]=0;
    }
    prev[0]=0;
    for(int i=1;i<=s1.size();i++){
        vector<int>temp(s2.size()+1,0);
        for(int j=1;j<=s2.size();j++){
            if(s1[i-1]==s2[j-1])temp[j]=1+prev[j-1];
            else temp[j]=max(prev[j],temp[j-1]);
        }
        prev=temp;
    }
    return prev[s2.size()];
}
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
int longestCommonSubsequence(string s1, string s2) {
    vector<vector<int>>memo(s1.size(),vector<int>(s2.size(),-1));
    return helper(s1.size()-1,s2.size()-1,s1,s2,memo);
}
int main(){
    string s1="abaaa";
    string s2="baabaca";
    cout<<longestCommonSubsequence_tabulation(s1,s2);
}