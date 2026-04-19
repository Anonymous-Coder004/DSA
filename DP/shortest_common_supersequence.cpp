#include <bits/stdc++.h>
using namespace std;
string shortestCommonSupersequence(string s1, string s2) {
    int m=s1.size();int n=s2.size();
    vector<vector<int>>memo(m+1,vector<int>(n+1,0));
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(s1[i-1]==s2[j-1])memo[i][j]=1+memo[i-1][j-1];
            else memo[i][j]=max(memo[i-1][j],memo[i][j-1]);
        }
    }
    string ans="";
    int i=m;int j=n;
    while(i>0&&j>0){
        if(s1[i-1]==s2[j-1]){
            ans+=s1[i-1];
            i--;
            j--;
        }
        else if(memo[i-1][j]>memo[i][j-1]){
            ans+=s1[i-1];
            i--;
        }
        else{
            ans+=s2[j-1];
            j--;
        }
    }
    while(i>0){
        ans+=s1[i-1];
        i--;
    }
    while(j>0){
        ans+=s2[j-1];
        j--;
    }
    reverse(ans.begin(),ans.end());
    return ans;
}
int main(){
    string str1 = "abac";
    string str2="cab";
    cout<<shortestCommonSupersequence(str1,str2);
}