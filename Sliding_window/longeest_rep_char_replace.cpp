#include <bits/stdc++.h>
using namespace std;
int characterReplacement(string s, int k) {
    int maxfreq=0;
    unordered_map<char,int>mpp;
    int l=0;
    int r=0;
    int maxlen=0;
    int n=s.size();
    while(r<n){
        mpp[s[r]]++;
        maxfreq=max(maxfreq,mpp[s[r]]);
        if(r-l+1-maxfreq>k){
            mpp[s[l]]--;
            l++;
        }
        else maxlen=max(maxlen,r-l+1);
        r++;
    }
    return maxlen;
}
int main(){
    string s = "AABABBA";
    cout<<characterReplacement(s,1);
}