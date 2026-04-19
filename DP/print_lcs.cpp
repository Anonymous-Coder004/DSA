#include <bits/stdc++.h>
using namespace std;
string longestCommonSubsequence_tabulation(string s1, string s2) {
    vector<vector<int>>memo(s1.size()+1,vector<int>(s2.size()+1,0));
    for(int i=1;i<=s1.size();i++){
        for(int j=1;j<=s2.size();j++){
            if(s1[i-1]==s2[j-1])memo[i][j]=1+memo[i-1][j-1];
            else memo[i][j]=max(memo[i-1][j],memo[i][j-1]);
        }
    }
    string ans(memo[s1.size()][s2.size()],'$');
    int ind=ans.size()-1;
    int i=s1.size();int j=s2.size();
    while(i>0&&j>0){
        if(s1[i-1]==s2[j-1]){
            ans[ind]=s1[i-1];
            ind--;
            i--;
            j--;
        }
        else if(memo[i-1][j]>memo[i][j-1])i--;
        else j--;
    }
    return ans;
}
int main(){
    string s1="abaaa";
    string s2="baabaca";
    cout<<longestCommonSubsequence_tabulation(s1,s2);
    
}