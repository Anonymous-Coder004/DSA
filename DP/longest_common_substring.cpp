#include <bits/stdc++.h>
using namespace std;
int helper(int i,int j,int count,string &s1,string &s2){
    if(i<0||j<0)return count;
    if(s1[i]==s2[j])return max(count,helper(i-1,j-1,count+1,s1,s2));
    return max(count,max(helper(i-1,j,0,s1,s2),helper(i,j-1,0,s1,s2)));
}
int longestCommonSubstr_space(string s1, string s2) {
    vector<int>prev(s2.size()+1,0);
    int max_cnt=0;
    for(int i=1;i<=s1.size();i++){
        vector<int>temp(s2.size()+1,0);
        for(int j=1;j<=s2.size();j++){
            if(s1[i-1]==s2[j-1]){
                temp[j]=1+prev[j-1];
                max_cnt=max(max_cnt,temp[j]);
            }
            else temp[j]=0;
        }
        prev=temp;
    }
    return max_cnt;
}
int longestCommonSubstr_tabulation(string s1, string s2) {
    vector<vector<int>>memo(s1.size()+1,vector<int>(s2.size()+1,0));
    int max_cnt=0;
    for(int i=1;i<=s1.size();i++){
        for(int j=1;j<=s2.size();j++){
            if(s1[i-1]==s2[j-1]){
                memo[i][j]=1+memo[i-1][j-1];
                max_cnt=max(max_cnt,memo[i][j]);
            }
            else memo[i][j]=0;
        }
    }
    return max_cnt;
}
int longestCommonSubstr(string& s1, string& s2) {
    return helper(s1.size()-1,s2.size()-1,0,s1,s2);      
}
int main(){
    string s1="abcdgh";
    string s2="acdghr";
    cout<<longestCommonSubstr_space(s1,s2);
}