#include <bits/stdc++.h>
using namespace std;
int helper(int i,int j,string &s1,string &s2,vector<vector<int>>&memo){
    if(j==s2.size())return i-1;
    if(i==s1.size())return -1;
    if(memo[i][j]!=-1)return memo[i][j];
    if(s1[i]==s2[j])return memo[i][j]=helper(i+1,j+1,s1,s2,memo);
    else return memo[i][j]=helper(i+1,j,s1,s2,memo);
}
string minWindow(string& s1, string& s2) {
    vector<vector<int>>memo(s1.size(),vector<int>(s2.size(),-1));
    int minlen=INT_MAX;
    string res="";
    for(int i=0;i<s1.size();i++){
        if(s1[i]==s2[0]){
            int end=helper(i,0,s1,s2,memo);
            if(end!=-1){
                if(minlen>end-i+1){
                    minlen=end-i+1;
                    res=s1.substr(i,minlen);
                }
            }
        }
    }
    return res;
}
int main(){
    string s1 = "geeksforgeeks";
    string s2 = "eksrg";
    cout<<minWindow(s1,s2);
}