#include <bits/stdc++.h>
using namespace std;
bool ispallindrome(int i,int j,string &s){
    while(i<j){
        if(s[i]!=s[j])return false;
        i++;
        j--;
    }
    return true;
}
int helper(int i,string &s,vector<int>&memo){
    if(i==s.size())return 0;
    if(memo[i]!=-1)return memo[i];
    int mini=1e9;
    for(int j=i;j<s.size();j++){
        if(ispallindrome(i,j,s)){
            int cost=1+helper(j+1,s,memo);
            mini=min(mini,cost);
        }
    }
    return memo[i]=mini;
}
int minCut_tabulation(string s) {
    vector<int>memo(s.size()+1,0);
    for(int i=s.size()-1;i>=0;i--){
        int mini=1e9;
        for(int j=i;j<s.size();j++){
            if(ispallindrome(i,j,s)){
                int cost=1+memo[j+1];
                mini=min(mini,cost);
            }
        }
        memo[i]=mini;
    }
    return memo[0]-1;
}
int minCut(string s) {
    vector<int>memo(s.size(),-1);
    return helper(0,s,memo)-1; 
}
int main(){
    string s="bababcbadcede";
    cout<<minCut_tabulation(s);
}