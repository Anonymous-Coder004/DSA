#include <bits/stdc++.h>
using namespace std;
int helper(string &s,int k){
    int l=0;
    int r=0;
    int maxlen=0;
    int n=s.size();
    unordered_map<char,int>mpp;
    while(r<n){
        mpp[s[r]]++;
        while(mpp.size()>k){
            mpp[s[l]]--;
            if(mpp[s[l]]==0)mpp.erase(s[l]);
            l++;
        }
        if(mpp.size()<=k)maxlen+=r-l+1;
        r++;
    }
    return maxlen;
}
int numberOfSubstrings(string s) {
    return helper(s,3)-helper(s,2);
}
int main(){
    string s = "abcabc";
    cout<<numberOfSubstrings(s);
}