#include <bits/stdc++.h>
using namespace std;
int lengthOfLongestSubstring(string s) {
    int n=s.size();
    int l=0;
    int r=0;
    int maxlen=0;
    unordered_map<char,int>mpp;
    while(l<=r&&r<n){
        if(mpp.find(s[r])!=mpp.end()){
            if(mpp[s[r]]>=l){
                l=mpp[s[r]]+1;
            }
        }
        mpp[s[r]]=r;
        maxlen=max(maxlen,r-l+1);
        r++;
    }
    return maxlen;  
}
int lengthOfLongestSubstring(string s) {
    int n=s.size();
    int l=0;
    int r=0;
    int maxlen=0;
    unordered_map<char,int>mpp;
    while(l<=r&&r<n){
        if(mpp.find(s[r])==mpp.end()){
            mpp[s[r]]=r;
            maxlen=max(maxlen,r-l+1);
            r++;
        }
        else{
            mpp.erase(s[l]);
            l++;
        }
    }
    return maxlen;                                                                                                         
}
int main(){
    string s = "pwwkew";
    cout<<lengthOfLongestSubstring(s);
}